#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMBDKHPPBHB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF39E20)
#define HMBDKHPPBHB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF39CF0)

namespace offsets {
struct HMBDKHPPBHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14949u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GINFOPOAKHK = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF39E20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF39CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMBDKHPPBHB_TypeDefinitionIndex = 14949u;
#pragma pack(push, 1)
class HMBDKHPPBHB : public ::Il2CppObject {
public:
    ::System::String* GINFOPOAKHK; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF39E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBDKHPPBHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBDKHPPBHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HMBDKHPPBHB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF39CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HMBDKHPPBHB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBDKHPPBHB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HMBDKHPPBHB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBDKHPPBHB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMBDKHPPBHB) == 0x20, "HMBDKHPPBHB size mismatch");
static_assert(offsetof(HMBDKHPPBHB, GINFOPOAKHK) == 0x10, "HMBDKHPPBHB.GINFOPOAKHK offset mismatch");
static_assert(offsetof(HMBDKHPPBHB, PHFMCACHFIJ) == 0x18, "HMBDKHPPBHB.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
