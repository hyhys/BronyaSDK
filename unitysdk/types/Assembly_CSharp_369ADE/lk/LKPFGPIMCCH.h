#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKPFGPIMCCH_CTOR_OFFSET UNITYSDK_OFFSET(0xC75F590)
#define LKPFGPIMCCH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC75F520)
#define LKPFGPIMCCH_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xC75F5A0)

namespace offsets {
struct LKPFGPIMCCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64914u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC75F590u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC75F520u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0xC75F5A0u;
    static constexpr int kSlot_MOKNCFJICIC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKPFGPIMCCH_TypeDefinitionIndex = 64914u;
#pragma pack(push, 1)
class LKPFGPIMCCH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC75F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKPFGPIMCCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKPFGPIMCCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LKPFGPIMCCH* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC75F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LKPFGPIMCCH* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKPFGPIMCCH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LKPFGPIMCCH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKPFGPIMCCH_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0xC75F5A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKPFGPIMCCH_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKPFGPIMCCH_MOKNCFJICIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MOKNCFJICIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKPFGPIMCCH) == 0x10, "LKPFGPIMCCH size mismatch");
UNITYSDK_DIAG_POP
