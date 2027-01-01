#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE348020)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_AWAKE_OFFSET UNITYSDK_OFFSET(0xE346E70)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE3470B0)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE347250)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_REQUESTSPAWNALL_OFFSET UNITYSDK_OFFSET(0xE3473A0)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_RELEASEALL_OFFSET UNITYSDK_OFFSET(0xE3472C0)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_NOTIFYSLOTENABLED_OFFSET UNITYSDK_OFFSET(0xE347900)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_NOTIFYBEFOREDESTROY_OFFSET UNITYSDK_OFFSET(0xE347950)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_GET_BILLBOARDROOT_OFFSET UNITYSDK_OFFSET(0xE347A10)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_IOBPFHOHBNA_OFFSET UNITYSDK_OFFSET(0xE347A20)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_HMEHDHMDBMN_OFFSET UNITYSDK_OFFSET(0xE347520)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_GGNNJOACHKE_OFFSET UNITYSDK_OFFSET(0xE347120)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_IFFEGDGLHNI_OFFSET UNITYSDK_OFFSET(0xE347AD0)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_IOFCJHLFKDH_OFFSET UNITYSDK_OFFSET(0xE347BC0)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_ALPMIANJAPM_OFFSET UNITYSDK_OFFSET(0xE347CE0)
#define RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_CDOKOPKAIAB_OFFSET UNITYSDK_OFFSET(0xE346F40)

namespace RPG::Client {
namespace offsets {
struct FiveDimStaffRollRuntimeView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62839u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFGEADHPLHO = 0x18u;
    static constexpr ::std::size_t kField_GIPMOOHGHKM = 0x20u;
    static constexpr ::std::size_t kField_LDBNDAHFBEG = 0x28u;
    static constexpr ::std::size_t kField_ADFCIJJGAIB = 0x30u;
    static constexpr ::std::size_t kField_BKHMCPHBCIE = 0x38u;
    static constexpr ::std::size_t kField_HCDIFMEDOKC = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE348020u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE346E70u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE3470B0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE347250u;
    static constexpr ::std::uintptr_t kRva_RequestSpawnAll = 0xE3473A0u;
    static constexpr ::std::uintptr_t kRva_ReleaseAll = 0xE3472C0u;
    static constexpr ::std::uintptr_t kRva_NotifySlotEnabled = 0xE347900u;
    static constexpr int kSlot_NotifySlotEnabled = 4;
    static constexpr ::std::uintptr_t kRva_NotifyBeforeDestroy = 0xE347950u;
    static constexpr ::std::uintptr_t kRva_get_BillboardRoot = 0xE347A10u;
    static constexpr int kSlot_get_BillboardRoot = 5;
    static constexpr ::std::uintptr_t kRva_IOBPFHOHBNA = 0xE347A20u;
    static constexpr ::std::uintptr_t kRva_HMEHDHMDBMN = 0xE347520u;
    static constexpr ::std::uintptr_t kRva_GGNNJOACHKE = 0xE347120u;
    static constexpr ::std::uintptr_t kRva_IFFEGDGLHNI = 0xE347AD0u;
    static constexpr ::std::uintptr_t kRva_IOFCJHLFKDH = 0xE347BC0u;
    static constexpr ::std::uintptr_t kRva_ALPMIANJAPM = 0xE347CE0u;
    static constexpr ::std::uintptr_t kRva_CDOKOPKAIAB = 0xE346F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimStaffRollRuntimeView_TypeDefinitionIndex = 62839u;
#pragma pack(push, 1)
class FiveDimStaffRollRuntimeView : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::Client::FiveDimStaffRollUISlot*>* MFGEADHPLHO; // 0x18
    ::RPG::Client::NotifyHandler* GIPMOOHGHKM; // 0x20
    ::RPG::Client::LittleGame::FiveDim::FiveDimView* LDBNDAHFBEG; // 0x28
    ::UnityEngine::Coroutine* ADFCIJJGAIB; // 0x30
    ::System::Boolean BKHMCPHBCIE; // 0x38
    ::System::Boolean HCDIFMEDOKC; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE348020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE346E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE3470B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE347250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestSpawnAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestSpawnAll { static constexpr ::std::uintptr_t rva = 0xE3473A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestSpawnAll"; using Fn = Fn_RequestSpawnAll; };
    ::System::Void RequestSpawnAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_REQUESTSPAWNALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_REQUESTSPAWNALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseAll { static constexpr ::std::uintptr_t rva = 0xE3472C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseAll"; using Fn = Fn_ReleaseAll; };
    ::System::Void ReleaseAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_RELEASEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_RELEASEALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifySlotEnabled = ::System::Void (*)(void*, ::RPG::Client::FiveDimStaffRollUISlot*, const ::MethodInfo*);
    struct Hook_NotifySlotEnabled { static constexpr ::std::uintptr_t rva = 0xE347900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NotifySlotEnabled"; using Fn = Fn_NotifySlotEnabled; };
    ::System::Void NotifySlotEnabled(::RPG::Client::FiveDimStaffRollUISlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_NOTIFYSLOTENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimStaffRollUISlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_NOTIFYSLOTENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NotifySlotEnabled(::RPG::Client::FiveDimStaffRollUISlot* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NotifyBeforeDestroy = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_NotifyBeforeDestroy { static constexpr ::std::uintptr_t rva = 0xE347950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyBeforeDestroy"; using Fn = Fn_NotifyBeforeDestroy; };
    ::System::Void NotifyBeforeDestroy(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_NOTIFYBEFOREDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_NOTIFYBEFOREDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BillboardRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BillboardRoot { static constexpr ::std::uintptr_t rva = 0xE347A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_BillboardRoot"; using Fn = Fn_get_BillboardRoot; };
    ::UnityEngine::Transform* get_BillboardRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_GET_BILLBOARDROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_GET_BILLBOARDROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_BillboardRoot() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IOBPFHOHBNA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IOBPFHOHBNA { static constexpr ::std::uintptr_t rva = 0xE347A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBPFHOHBNA"; using Fn = Fn_IOBPFHOHBNA; };
    ::System::Void IOBPFHOHBNA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_IOBPFHOHBNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_IOBPFHOHBNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMEHDHMDBMN = ::System::Void (*)(void*, ::RPG::Client::FiveDimStaffRollUISlot*, const ::MethodInfo*);
    struct Hook_HMEHDHMDBMN { static constexpr ::std::uintptr_t rva = 0xE347520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMEHDHMDBMN"; using Fn = Fn_HMEHDHMDBMN; };
    ::System::Void HMEHDHMDBMN(::RPG::Client::FiveDimStaffRollUISlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_HMEHDHMDBMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FiveDimStaffRollUISlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_HMEHDHMDBMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGNNJOACHKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNNJOACHKE { static constexpr ::std::uintptr_t rva = 0xE347120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGNNJOACHKE"; using Fn = Fn_GGNNJOACHKE; };
    ::System::Void GGNNJOACHKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_GGNNJOACHKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_GGNNJOACHKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFFEGDGLHNI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IFFEGDGLHNI { static constexpr ::std::uintptr_t rva = 0xE347AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFFEGDGLHNI"; using Fn = Fn_IFFEGDGLHNI; };
    ::System::Boolean IFFEGDGLHNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_IFFEGDGLHNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_IFFEGDGLHNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOFCJHLFKDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOFCJHLFKDH { static constexpr ::std::uintptr_t rva = 0xE347BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOFCJHLFKDH"; using Fn = Fn_IOFCJHLFKDH; };
    ::System::Void IOFCJHLFKDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_IOFCJHLFKDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_IOFCJHLFKDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALPMIANJAPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALPMIANJAPM { static constexpr ::std::uintptr_t rva = 0xE347CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALPMIANJAPM"; using Fn = Fn_ALPMIANJAPM; };
    ::System::Void ALPMIANJAPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_ALPMIANJAPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_ALPMIANJAPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDOKOPKAIAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDOKOPKAIAB { static constexpr ::std::uintptr_t rva = 0xE346F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDOKOPKAIAB"; using Fn = Fn_CDOKOPKAIAB; };
    ::System::Void CDOKOPKAIAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_CDOKOPKAIAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSTAFFROLLRUNTIMEVIEW_CDOKOPKAIAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimStaffRollRuntimeView) == 0x40, "FiveDimStaffRollRuntimeView size mismatch");
static_assert(offsetof(FiveDimStaffRollRuntimeView, MFGEADHPLHO) == 0x18, "FiveDimStaffRollRuntimeView.MFGEADHPLHO offset mismatch");
static_assert(offsetof(FiveDimStaffRollRuntimeView, GIPMOOHGHKM) == 0x20, "FiveDimStaffRollRuntimeView.GIPMOOHGHKM offset mismatch");
static_assert(offsetof(FiveDimStaffRollRuntimeView, LDBNDAHFBEG) == 0x28, "FiveDimStaffRollRuntimeView.LDBNDAHFBEG offset mismatch");
static_assert(offsetof(FiveDimStaffRollRuntimeView, ADFCIJJGAIB) == 0x30, "FiveDimStaffRollRuntimeView.ADFCIJJGAIB offset mismatch");
static_assert(offsetof(FiveDimStaffRollRuntimeView, BKHMCPHBCIE) == 0x38, "FiveDimStaffRollRuntimeView.BKHMCPHBCIE offset mismatch");
static_assert(offsetof(FiveDimStaffRollRuntimeView, HCDIFMEDOKC) == 0x39, "FiveDimStaffRollRuntimeView.HCDIFMEDOKC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
