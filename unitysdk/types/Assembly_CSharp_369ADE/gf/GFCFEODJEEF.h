#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFCFEODJEEF_CTOR_OFFSET UNITYSDK_OFFSET(0x17472700)
#define GFCFEODJEEF_NNOFOPMJPOB_OFFSET UNITYSDK_OFFSET(0x17472730)
#define GFCFEODJEEF_MHFFMBAEJNF_OFFSET UNITYSDK_OFFSET(0x174727B0)
#define GFCFEODJEEF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17472830)

namespace offsets {
struct GFCFEODJEEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55552u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17472700u;
    static constexpr ::std::uintptr_t kRva_NNOFOPMJPOB = 0x17472730u;
    static constexpr ::std::uintptr_t kRva_MHFFMBAEJNF = 0x174727B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17472830u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFCFEODJEEF_TypeDefinitionIndex = 55552u;
#pragma pack(push, 1)
class GFCFEODJEEF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetupEffectTransformParams*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17472700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetupEffectTransformParams* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCFEODJEEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetupEffectTransformParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCFEODJEEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NNOFOPMJPOB = ::RPG::Client::Effect_Transform__OffsetType (*)(void*, ::RPG::GameCore::SetupEffectTransformParamsOffsetType, const ::MethodInfo*);
    struct Hook_NNOFOPMJPOB { static constexpr ::std::uintptr_t rva = 0x17472730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNOFOPMJPOB"; using Fn = Fn_NNOFOPMJPOB; };
    ::RPG::Client::Effect_Transform__OffsetType NNOFOPMJPOB(::RPG::GameCore::SetupEffectTransformParamsOffsetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCFEODJEEF_NNOFOPMJPOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_Transform__OffsetType (*)(void*, ::RPG::GameCore::SetupEffectTransformParamsOffsetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCFEODJEEF_NNOFOPMJPOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHFFMBAEJNF = ::RPG::Client::Effect_Transform__RotateType (*)(void*, ::RPG::GameCore::SetupEffectTransformParamsRotateType, const ::MethodInfo*);
    struct Hook_MHFFMBAEJNF { static constexpr ::std::uintptr_t rva = 0x174727B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHFFMBAEJNF"; using Fn = Fn_MHFFMBAEJNF; };
    ::RPG::Client::Effect_Transform__RotateType MHFFMBAEJNF(::RPG::GameCore::SetupEffectTransformParamsRotateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCFEODJEEF_MHFFMBAEJNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_Transform__RotateType (*)(void*, ::RPG::GameCore::SetupEffectTransformParamsRotateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCFEODJEEF_MHFFMBAEJNF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17472830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCFEODJEEF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCFEODJEEF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
