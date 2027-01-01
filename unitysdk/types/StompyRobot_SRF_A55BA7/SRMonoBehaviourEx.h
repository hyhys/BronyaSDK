#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviour.h"

#define SRF_SRMONOBEHAVIOUREX_CTOR_OFFSET UNITYSDK_OFFSET(0x20F22350)
#define SRF_SRMONOBEHAVIOUREX_CHECKFIELDS_OFFSET UNITYSDK_OFFSET(0x20F210F0)
#define SRF_SRMONOBEHAVIOUREX_POPULATEOBJECT_OFFSET UNITYSDK_OFFSET(0x20F21560)
#define SRF_SRMONOBEHAVIOUREX_SCANTYPE_OFFSET UNITYSDK_OFFSET(0x20F212C0)
#define SRF_SRMONOBEHAVIOUREX_AWAKE_OFFSET UNITYSDK_OFFSET(0x20F222E0)
#define SRF_SRMONOBEHAVIOUREX_START_OFFSET UNITYSDK_OFFSET(0x20F222F0)
#define SRF_SRMONOBEHAVIOUREX_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F22300)
#define SRF_SRMONOBEHAVIOUREX_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x20F22310)
#define SRF_SRMONOBEHAVIOUREX_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F22320)
#define SRF_SRMONOBEHAVIOUREX_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20F22330)
#define SRF_SRMONOBEHAVIOUREX_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20F22340)

namespace SRF {
namespace offsets {
struct SRMonoBehaviourEx_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37050u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__checkedFields = 0x38A80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F22350u;
    static constexpr ::std::uintptr_t kRva_CheckFields = 0x20F210F0u;
    static constexpr ::std::uintptr_t kRva_PopulateObject = 0x20F21560u;
    static constexpr ::std::uintptr_t kRva_ScanType = 0x20F212C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20F222E0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F222F0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F22300u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0x20F22310u;
    static constexpr int kSlot_FixedUpdate = 7;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F22320u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20F22330u;
    static constexpr int kSlot_OnDisable = 9;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x20F22340u;
    static constexpr int kSlot_OnDestroy = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRMonoBehaviourEx_TypeDefinitionIndex = 37050u;
#pragma pack(push, 1)
class SRMonoBehaviourEx : public ::SRF::SRMonoBehaviour {
public:
    using FieldInfo = ::SRF::SRMonoBehaviourEx__FieldInfo;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>** StaticGet__checkedFields() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(SRMonoBehaviourEx_TypeDefinitionIndex, 0x38A80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F22350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUREX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUREX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckFields = ::System::Void (*)(::SRF::SRMonoBehaviourEx*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckFields { static constexpr ::std::uintptr_t rva = 0x20F210F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckFields"; using Fn = Fn_CheckFields; };
    static ::System::Void CheckFields(::SRF::SRMonoBehaviourEx* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUREX_CHECKFIELDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SRF::SRMonoBehaviourEx*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUREX_CHECKFIELDS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PopulateObject = ::System::Void (*)(::Il2CppObject*, ::SRF::SRMonoBehaviourEx*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PopulateObject { static constexpr ::std::uintptr_t rva = 0x20F21560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateObject"; using Fn = Fn_PopulateObject; };
    static ::System::Void PopulateObject(::Il2CppObject* a1, ::SRF::SRMonoBehaviourEx* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUREX_POPULATEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::SRF::SRMonoBehaviourEx*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUREX_POPULATEOBJECT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ScanType = ::Il2CppList<::SRF::SRMonoBehaviourEx__FieldInfo>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_ScanType { static constexpr ::std::uintptr_t rva = 0x20F212C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScanType"; using Fn = Fn_ScanType; };
    static ::Il2CppList<::SRF::SRMonoBehaviourEx__FieldInfo>* ScanType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUREX_SCANTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::SRF::SRMonoBehaviourEx__FieldInfo>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUREX_SCANTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20F222E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUREX_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUREX_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F222F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUREX_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUREX_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F22300u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUREX_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUREX_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0x20F22310u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUREX_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUREX_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FixedUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F22320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUREX_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUREX_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20F22330u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUREX_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUREX_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x20F22340u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_SRMONOBEHAVIOUREX_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_SRMONOBEHAVIOUREX_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRMonoBehaviourEx) == 0x48, "SRMonoBehaviourEx size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF
