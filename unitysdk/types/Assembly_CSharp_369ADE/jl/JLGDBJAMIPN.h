#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLGDBJAMIPN_CTOR_OFFSET UNITYSDK_OFFSET(0xC161750)
#define JLGDBJAMIPN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC1616E0)
#define JLGDBJAMIPN_OKPLPEELPBC_OFFSET UNITYSDK_OFFSET(0xC161760)

namespace offsets {
struct JLGDBJAMIPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69113u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC161750u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC1616E0u;
    static constexpr ::std::uintptr_t kRva_OKPLPEELPBC = 0xC161760u;
    static constexpr int kSlot_OKPLPEELPBC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLGDBJAMIPN_TypeDefinitionIndex = 69113u;
#pragma pack(push, 1)
class JLGDBJAMIPN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC161750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGDBJAMIPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGDBJAMIPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JLGDBJAMIPN* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC1616E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JLGDBJAMIPN* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGDBJAMIPN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLGDBJAMIPN* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGDBJAMIPN_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OKPLPEELPBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKPLPEELPBC { static constexpr ::std::uintptr_t rva = 0xC161760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OKPLPEELPBC"; using Fn = Fn_OKPLPEELPBC; };
    ::System::Boolean OKPLPEELPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGDBJAMIPN_OKPLPEELPBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGDBJAMIPN_OKPLPEELPBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OKPLPEELPBC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLGDBJAMIPN) == 0x10, "JLGDBJAMIPN size mismatch");
UNITYSDK_DIAG_POP
