#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IODILPDEMAF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF98CB0)
#define IODILPDEMAF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF98B90)

namespace offsets {
struct IODILPDEMAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11984u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLCEDPNILIE = 0x10u;
    static constexpr ::std::size_t kField_NDAIGIEMABD = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF98CB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF98B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IODILPDEMAF_TypeDefinitionIndex = 11984u;
#pragma pack(push, 1)
class IODILPDEMAF : public ::Il2CppObject {
public:
    ::System::Boolean NLCEDPNILIE; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 NDAIGIEMABD; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF98CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODILPDEMAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODILPDEMAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IODILPDEMAF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF98B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IODILPDEMAF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IODILPDEMAF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IODILPDEMAF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IODILPDEMAF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IODILPDEMAF) == 0x18, "IODILPDEMAF size mismatch");
static_assert(offsetof(IODILPDEMAF, NLCEDPNILIE) == 0x10, "IODILPDEMAF.NLCEDPNILIE offset mismatch");
static_assert(offsetof(IODILPDEMAF, NDAIGIEMABD) == 0x14, "IODILPDEMAF.NDAIGIEMABD offset mismatch");
UNITYSDK_DIAG_POP
