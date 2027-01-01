#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_TUTORIALNODECOLLECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF7A5490)
#define RPG_CLIENT_TUTORIALNODECOLLECTOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xF7A54F0)
#define RPG_CLIENT_TUTORIALNODECOLLECTOR_START_OFFSET UNITYSDK_OFFSET(0xF7A4640)
#define RPG_CLIENT_TUTORIALNODECOLLECTOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF7A4890)
#define RPG_CLIENT_TUTORIALNODECOLLECTOR_TRYREGISTERALL_OFFSET UNITYSDK_OFFSET(0xF7A4A80)
#define RPG_CLIENT_TUTORIALNODECOLLECTOR_ONOTHERNODEDYNAMICKEYCLEAR_OFFSET UNITYSDK_OFFSET(0xF7A4EF0)
#define RPG_CLIENT_TUTORIALNODECOLLECTOR_CLEAR_OFFSET UNITYSDK_OFFSET(0xF7A5040)
#define RPG_CLIENT_TUTORIALNODECOLLECTOR_UNREGISTERALL_OFFSET UNITYSDK_OFFSET(0xF7A5180)
#define RPG_CLIENT_TUTORIALNODECOLLECTOR_SETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0xF7A3DA0)
#define RPG_CLIENT_TUTORIALNODECOLLECTOR_SETDYNAMICKEY_OFFSET_2 UNITYSDK_OFFSET(0xF7A4040)
#define RPG_CLIENT_TUTORIALNODECOLLECTOR_MJEKMAIGCBL_OFFSET UNITYSDK_OFFSET(0xF7A4D30)
#define RPG_CLIENT_TUTORIALNODECOLLECTOR_ALJDNJKAPAG_OFFSET UNITYSDK_OFFSET(0xF7A53D0)
#define RPG_CLIENT_TUTORIALNODECOLLECTOR_GET_DYNAMICKEY_OFFSET UNITYSDK_OFFSET(0xF7A5450)

namespace RPG::Client {
namespace offsets {
struct TutorialNodeCollector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71363u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AppendDynamicKey = 0x18u;
    static constexpr ::std::size_t kField_m_CollectNodeList = 0x20u;
    static constexpr ::std::size_t kField_PHPHCFPJHDC = 0x28u;
    static constexpr ::std::size_t kField_OGHMKKLHGNP = 0x30u;
    static constexpr ::std::size_t kField_GNPEBFHAHMK = 0x34u;
    static constexpr ::std::uint32_t kStatic_NMGGONGNANO = 0xD070u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7A5490u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF7A54F0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF7A4640u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF7A4890u;
    static constexpr ::std::uintptr_t kRva_TryRegisterAll = 0xF7A4A80u;
    static constexpr ::std::uintptr_t kRva_OnOtherNodeDynamicKeyClear = 0xF7A4EF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF7A5040u;
    static constexpr ::std::uintptr_t kRva_UnregisterAll = 0xF7A5180u;
    static constexpr ::std::uintptr_t kRva_SetDynamicKey = 0xF7A3DA0u;
    static constexpr ::std::uintptr_t kRva_SetDynamicKey_2 = 0xF7A4040u;
    static constexpr ::std::uintptr_t kRva_MJEKMAIGCBL = 0xF7A4D30u;
    static constexpr ::std::uintptr_t kRva_ALJDNJKAPAG = 0xF7A53D0u;
    static constexpr ::std::uintptr_t kRva_get_DynamicKey = 0xF7A5450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialNodeCollector_TypeDefinitionIndex = 71363u;
#pragma pack(push, 1)
class TutorialNodeCollector : public ::UnityEngine::MonoBehaviour {
public:
    using TutorialNode = ::RPG::Client::TutorialNodeCollector__TutorialNode;
    ::System::Boolean AppendDynamicKey; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppList<::RPG::Client::TutorialNodeCollector__TutorialNode*>* m_CollectNodeList; // 0x20
    ::System::String* PHPHCFPJHDC; // 0x28
    ::System::UInt32 OGHMKKLHGNP; // 0x30
    ::System::Boolean GNPEBFHAHMK; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_NMGGONGNANO() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(TutorialNodeCollector_TypeDefinitionIndex, 0xD070u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7A5490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF7A54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF7A4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF7A4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryRegisterAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryRegisterAll { static constexpr ::std::uintptr_t rva = 0xF7A4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRegisterAll"; using Fn = Fn_TryRegisterAll; };
    ::System::Void TryRegisterAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_TRYREGISTERALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_TRYREGISTERALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnOtherNodeDynamicKeyClear = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnOtherNodeDynamicKeyClear { static constexpr ::std::uintptr_t rva = 0xF7A4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnOtherNodeDynamicKeyClear"; using Fn = Fn_OnOtherNodeDynamicKeyClear; };
    ::System::Void OnOtherNodeDynamicKeyClear(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_ONOTHERNODEDYNAMICKEYCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_ONOTHERNODEDYNAMICKEYCLEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF7A5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnregisterAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterAll { static constexpr ::std::uintptr_t rva = 0xF7A5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterAll"; using Fn = Fn_UnregisterAll; };
    ::System::Void UnregisterAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_UNREGISTERALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_UNREGISTERALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDynamicKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetDynamicKey { static constexpr ::std::uintptr_t rva = 0xF7A3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDynamicKey"; using Fn = Fn_SetDynamicKey; };
    ::System::Void SetDynamicKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_SETDYNAMICKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_SETDYNAMICKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDynamicKey_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetDynamicKey_2 { static constexpr ::std::uintptr_t rva = 0xF7A4040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDynamicKey"; using Fn = Fn_SetDynamicKey_2; };
    ::System::Void SetDynamicKey_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_SETDYNAMICKEY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_SETDYNAMICKEY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJEKMAIGCBL = ::System::Boolean (*)(void*, ::RPG::Client::TutorialNodeCollector__TutorialNode*, const ::MethodInfo*);
    struct Hook_MJEKMAIGCBL { static constexpr ::std::uintptr_t rva = 0xF7A4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEKMAIGCBL"; using Fn = Fn_MJEKMAIGCBL; };
    ::System::Boolean MJEKMAIGCBL(::RPG::Client::TutorialNodeCollector__TutorialNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_MJEKMAIGCBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TutorialNodeCollector__TutorialNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_MJEKMAIGCBL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALJDNJKAPAG = ::System::Boolean (*)(void*, ::RPG::Client::TutorialNodeCollector__TutorialNode*, const ::MethodInfo*);
    struct Hook_ALJDNJKAPAG { static constexpr ::std::uintptr_t rva = 0xF7A53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJDNJKAPAG"; using Fn = Fn_ALJDNJKAPAG; };
    ::System::Boolean ALJDNJKAPAG(::RPG::Client::TutorialNodeCollector__TutorialNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_ALJDNJKAPAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TutorialNodeCollector__TutorialNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_ALJDNJKAPAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DynamicKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DynamicKey { static constexpr ::std::uintptr_t rva = 0xF7A5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DynamicKey"; using Fn = Fn_get_DynamicKey; };
    ::System::String* get_DynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALNODECOLLECTOR_GET_DYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALNODECOLLECTOR_GET_DYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialNodeCollector) == 0x38, "TutorialNodeCollector size mismatch");
static_assert(offsetof(TutorialNodeCollector, AppendDynamicKey) == 0x18, "TutorialNodeCollector.AppendDynamicKey offset mismatch");
static_assert(offsetof(TutorialNodeCollector, m_CollectNodeList) == 0x20, "TutorialNodeCollector.m_CollectNodeList offset mismatch");
static_assert(offsetof(TutorialNodeCollector, PHPHCFPJHDC) == 0x28, "TutorialNodeCollector.PHPHCFPJHDC offset mismatch");
static_assert(offsetof(TutorialNodeCollector, OGHMKKLHGNP) == 0x30, "TutorialNodeCollector.OGHMKKLHGNP offset mismatch");
static_assert(offsetof(TutorialNodeCollector, GNPEBFHAHMK) == 0x34, "TutorialNodeCollector.GNPEBFHAHMK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
