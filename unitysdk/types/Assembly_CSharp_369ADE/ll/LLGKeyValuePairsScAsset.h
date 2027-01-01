#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRSSCASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x17042470)
#define ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRSSCASSET_TOSTRING_OFFSET UNITYSDK_OFFSET(0x170420B0)
#define ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRSSCASSET_HMBGPCGKDKG_OFFSET UNITYSDK_OFFSET(0x17042230)

namespace EnviromentSystemV2Space {
namespace offsets {
struct LLGKeyValuePairsScAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51123u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_values = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17042470u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x170420B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_HMBGPCGKDKG = 0x17042230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLGKeyValuePairsScAsset_TypeDefinitionIndex = 51123u;
#pragma pack(push, 1)
class LLGKeyValuePairsScAsset : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::EnviromentSystem::EnviroLocalLightGroupProperty__LLGKeyValuePair*>* values; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17042470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRSSCASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRSSCASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x170420B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRSSCASSET_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRSSCASSET_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_HMBGPCGKDKG = ::System::Void (*)(void*, ::EnviromentSystem::EnviroLocalLightGroupProperty*, const ::MethodInfo*);
    struct Hook_HMBGPCGKDKG { static constexpr ::std::uintptr_t rva = 0x17042230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMBGPCGKDKG"; using Fn = Fn_HMBGPCGKDKG; };
    ::System::Void HMBGPCGKDKG(::EnviromentSystem::EnviroLocalLightGroupProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRSSCASSET_HMBGPCGKDKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystem::EnviroLocalLightGroupProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_LLGKEYVALUEPAIRSSCASSET_HMBGPCGKDKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLGKeyValuePairsScAsset) == 0x20, "LLGKeyValuePairsScAsset size mismatch");
static_assert(offsetof(LLGKeyValuePairsScAsset, values) == 0x18, "LLGKeyValuePairsScAsset.values offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
