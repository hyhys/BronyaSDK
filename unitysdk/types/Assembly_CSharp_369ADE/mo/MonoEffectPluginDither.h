#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaReplaceMatBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINDITHER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC01160)
#define RPG_CLIENT_MONOEFFECTPLUGINDITHER_IJICJDNHKHN_OFFSET UNITYSDK_OFFSET(0xEC00A00)
#define RPG_CLIENT_MONOEFFECTPLUGINDITHER_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEC00E40)
#define RPG_CLIENT_MONOEFFECTPLUGINDITHER_CBKPMHCOCMH_OFFSET UNITYSDK_OFFSET(0xEC010D0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginDither_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73175u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableDither = 0x170u;
    static constexpr ::std::size_t kField_DitherAlpha = 0x174u;
    static constexpr ::std::size_t kField_DitherFadeIn = 0x178u;
    static constexpr ::std::size_t kField_DEOKAPMPABA = 0x180u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC01160u;
    static constexpr ::std::uintptr_t kRva_IJICJDNHKHN = 0xEC00A00u;
    static constexpr int kSlot_IJICJDNHKHN = 15;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEC00E40u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
    static constexpr ::std::uintptr_t kRva_CBKPMHCOCMH = 0xEC010D0u;
    static constexpr int kSlot_CBKPMHCOCMH = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginDither_TypeDefinitionIndex = 73175u;
#pragma pack(push, 1)
class MonoEffectPluginDither : public ::RPG::Client::MonoEffectPluginCharaReplaceMatBase {
public:
    ::System::Boolean EnableDither; // 0x170
    ::std::uint8_t _pad_0x171[0x3];
    ::System::Single DitherAlpha; // 0x174
    ::System::Boolean DitherFadeIn; // 0x178
    ::std::uint8_t _pad_0x179[0x7];
    ::Il2CppList<::RPG::Client::CommonEffectMaterialBlockOne*>* DEOKAPMPABA; // 0x180
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC01160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDITHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDITHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJICJDNHKHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJICJDNHKHN { static constexpr ::std::uintptr_t rva = 0xEC00A00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IJICJDNHKHN"; using Fn = Fn_IJICJDNHKHN; };
    ::System::Void IJICJDNHKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDITHER_IJICJDNHKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDITHER_IJICJDNHKHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IJICJDNHKHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEC00E40u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDITHER_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDITHER_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_CBKPMHCOCMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBKPMHCOCMH { static constexpr ::std::uintptr_t rva = 0xEC010D0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CBKPMHCOCMH"; using Fn = Fn_CBKPMHCOCMH; };
    ::System::Void CBKPMHCOCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDITHER_CBKPMHCOCMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDITHER_CBKPMHCOCMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CBKPMHCOCMH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginDither) == 0x188, "MonoEffectPluginDither size mismatch");
static_assert(offsetof(MonoEffectPluginDither, EnableDither) == 0x170, "MonoEffectPluginDither.EnableDither offset mismatch");
static_assert(offsetof(MonoEffectPluginDither, DitherAlpha) == 0x174, "MonoEffectPluginDither.DitherAlpha offset mismatch");
static_assert(offsetof(MonoEffectPluginDither, DitherFadeIn) == 0x178, "MonoEffectPluginDither.DitherFadeIn offset mismatch");
static_assert(offsetof(MonoEffectPluginDither, DEOKAPMPABA) == 0x180, "MonoEffectPluginDither.DEOKAPMPABA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
