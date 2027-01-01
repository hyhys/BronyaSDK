#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OGNBEOIDIJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A2170)
#define OGNBEOIDIJK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9A2070)

namespace offsets {
struct OGNBEOIDIJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45183u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNANJMDMAOC = 0x10u;
    static constexpr ::std::size_t kField_FKIBGPJNCIJ = 0x18u;
    static constexpr ::std::size_t kField_CEIFACBCNKE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9A2170u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E9A2070u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGNBEOIDIJK_TypeDefinitionIndex = 45183u;
#pragma pack(push, 1)
class OGNBEOIDIJK : public ::Il2CppObject {
public:
    ::NOOHPODHIAA* NNANJMDMAOC; // 0x10
    ::LFBFPDMBMLC* FKIBGPJNCIJ; // 0x18
    ::System::UInt32 CEIFACBCNKE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9A2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGNBEOIDIJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGNBEOIDIJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E9A2070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGNBEOIDIJK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGNBEOIDIJK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGNBEOIDIJK) == 0x28, "OGNBEOIDIJK size mismatch");
static_assert(offsetof(OGNBEOIDIJK, NNANJMDMAOC) == 0x10, "OGNBEOIDIJK.NNANJMDMAOC offset mismatch");
static_assert(offsetof(OGNBEOIDIJK, FKIBGPJNCIJ) == 0x18, "OGNBEOIDIJK.FKIBGPJNCIJ offset mismatch");
static_assert(offsetof(OGNBEOIDIJK, CEIFACBCNKE) == 0x20, "OGNBEOIDIJK.CEIFACBCNKE offset mismatch");
UNITYSDK_DIAG_POP
