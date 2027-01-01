#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMPJPEBANHH_CTOR_OFFSET UNITYSDK_OFFSET(0xC4C97A0)
#define KMPJPEBANHH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC4C97D0)
#define KMPJPEBANHH_GHNJGHIAPPC_OFFSET UNITYSDK_OFFSET(0xC4CA240)
#define KMPJPEBANHH_AIMBNFCKDKK_OFFSET UNITYSDK_OFFSET(0xC4CA2E0)
#define KMPJPEBANHH_MBFMDCOKJHP_OFFSET UNITYSDK_OFFSET(0xC4CA5A0)
#define KMPJPEBANHH_GGBPFFFJNIG_OFFSET UNITYSDK_OFFSET(0xC4CA7C0)
#define KMPJPEBANHH_IBEGMLKNPGN_OFFSET UNITYSDK_OFFSET(0xC4CAA70)
#define KMPJPEBANHH_FKOHPDBMLPH_OFFSET UNITYSDK_OFFSET(0xC4CA4C0)

namespace offsets {
struct KMPJPEBANHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60564u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4C97A0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC4C97D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_GHNJGHIAPPC = 0xC4CA240u;
    static constexpr ::std::uintptr_t kRva_AIMBNFCKDKK = 0xC4CA2E0u;
    static constexpr ::std::uintptr_t kRva_MBFMDCOKJHP = 0xC4CA5A0u;
    static constexpr ::std::uintptr_t kRva_GGBPFFFJNIG = 0xC4CA7C0u;
    static constexpr ::std::uintptr_t kRva_IBEGMLKNPGN = 0xC4CAA70u;
    static constexpr ::std::uintptr_t kRva_FKOHPDBMLPH = 0xC4CA4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMPJPEBANHH_TypeDefinitionIndex = 60564u;
#pragma pack(push, 1)
class KMPJPEBANHH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BAGCMCFPEKP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4C97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BAGCMCFPEKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPJPEBANHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BAGCMCFPEKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPJPEBANHH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC4C97D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPJPEBANHH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPJPEBANHH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GHNJGHIAPPC = ::System::Boolean (*)(void*, ::RPG::GameCore::RollerCoasterCameraAnchorConfig*, ::RPG::GameCore::LevelAreaManager*, ::System::UInt32, ::OAPDNDPPBKP*, const ::MethodInfo*);
    struct Hook_GHNJGHIAPPC { static constexpr ::std::uintptr_t rva = 0xC4CA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHNJGHIAPPC"; using Fn = Fn_GHNJGHIAPPC; };
    ::System::Boolean GHNJGHIAPPC(::RPG::GameCore::RollerCoasterCameraAnchorConfig* a1, ::RPG::GameCore::LevelAreaManager* a2, ::System::UInt32 a3, ::OAPDNDPPBKP* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPJPEBANHH_GHNJGHIAPPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RollerCoasterCameraAnchorConfig*, ::RPG::GameCore::LevelAreaManager*, ::System::UInt32, ::OAPDNDPPBKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPJPEBANHH_GHNJGHIAPPC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AIMBNFCKDKK = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AIMBNFCKDKK { static constexpr ::std::uintptr_t rva = 0xC4CA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIMBNFCKDKK"; using Fn = Fn_AIMBNFCKDKK; };
    ::System::Single AIMBNFCKDKK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPJPEBANHH_AIMBNFCKDKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPJPEBANHH_AIMBNFCKDKK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBFMDCOKJHP = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MBFMDCOKJHP { static constexpr ::std::uintptr_t rva = 0xC4CA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBFMDCOKJHP"; using Fn = Fn_MBFMDCOKJHP; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* MBFMDCOKJHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPJPEBANHH_MBFMDCOKJHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPJPEBANHH_MBFMDCOKJHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGBPFFFJNIG = ::Il2CppList<::OGKIBIPPMOO>* (*)(void*, const ::MethodInfo*);
    struct Hook_GGBPFFFJNIG { static constexpr ::std::uintptr_t rva = 0xC4CA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBPFFFJNIG"; using Fn = Fn_GGBPFFFJNIG; };
    ::Il2CppList<::OGKIBIPPMOO>* GGBPFFFJNIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPJPEBANHH_GGBPFFFJNIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OGKIBIPPMOO>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPJPEBANHH_GGBPFFFJNIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBEGMLKNPGN = ::System::Void (*)(void*, ::RPG::GameCore::FetchAdvPropData*, ::Il2CppList<::OGKIBIPPMOO>*, const ::MethodInfo*);
    struct Hook_IBEGMLKNPGN { static constexpr ::std::uintptr_t rva = 0xC4CAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBEGMLKNPGN"; using Fn = Fn_IBEGMLKNPGN; };
    ::System::Void IBEGMLKNPGN(::RPG::GameCore::FetchAdvPropData* a1, ::Il2CppList<::OGKIBIPPMOO>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPJPEBANHH_IBEGMLKNPGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FetchAdvPropData*, ::Il2CppList<::OGKIBIPPMOO>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPJPEBANHH_IBEGMLKNPGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FKOHPDBMLPH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_FKOHPDBMLPH { static constexpr ::std::uintptr_t rva = 0xC4CA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKOHPDBMLPH"; using Fn = Fn_FKOHPDBMLPH; };
    ::System::Void FKOHPDBMLPH(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPJPEBANHH_FKOHPDBMLPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPJPEBANHH_FKOHPDBMLPH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
