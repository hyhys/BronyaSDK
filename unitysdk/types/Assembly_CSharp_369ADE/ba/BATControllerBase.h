#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BATControllerBase__DrawMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CLIENT_BAT_BATCONTROLLERBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xD9D5020)
#define RPG_CLIENT_BAT_BATCONTROLLERBASE_CCTOR_OFFSET UNITYSDK_OFFSET(0xD9D5030)
#define RPG_CLIENT_BAT_BATCONTROLLERBASE_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xD9D3E50)
#define RPG_CLIENT_BAT_BATCONTROLLERBASE_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xD9D4950)
#define RPG_CLIENT_BAT_BATCONTROLLERBASE_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xD9D4A00)
#define RPG_CLIENT_BAT_BATCONTROLLERBASE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD9D4CA0)
#define RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_MODE_OFFSET UNITYSDK_OFFSET(0xD9D4CF0)
#define RPG_CLIENT_BAT_BATCONTROLLERBASE_KEPMMNEBKCD_OFFSET UNITYSDK_OFFSET(0xD9D4D00)
#define RPG_CLIENT_BAT_BATCONTROLLERBASE_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0xD9D4D40)
#define RPG_CLIENT_BAT_BATCONTROLLERBASE_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0xD9D4D80)
#define RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_VALIDFORRENDERING_OFFSET UNITYSDK_OFFSET(0xD9D4DC0)
#define RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_VALIDFORCULLING_OFFSET UNITYSDK_OFFSET(0xD9D4F80)
#define RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_GPUDRIVEN_OFFSET UNITYSDK_OFFSET(0xD9D4820)
#define RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xD9D5000)
#define RPG_CLIENT_BAT_BATCONTROLLERBASE_SET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xD9D5010)
#define RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_PROTOTYPECOUNT_OFFSET UNITYSDK_OFFSET(0xD9D47C0)

namespace RPG::Client::BAT {
namespace offsets {
struct BATControllerBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77020u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mode_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_Counts = 0x18u;
    static constexpr ::std::size_t kField_MatrixLists = 0x20u;
    static constexpr ::std::size_t kField_Buffer = 0x28u;
    static constexpr ::std::size_t kField_MPBLists = 0x30u;
    static constexpr ::std::size_t kField_GlobalMaterialProperties = 0x38u;
    static constexpr ::std::size_t kField_PerPrototypeMaterialProperties = 0x40u;
    static constexpr ::std::size_t kField_Bounds = 0x48u;
    static constexpr ::std::size_t kField_m_TotalCount_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_AutoSpawnDataAligned = 0x64u;
    static constexpr ::std::size_t kField_Owner = 0x68u;
    static constexpr ::std::uint32_t kStatic_m_InstanceDataBufferShaderProperty = 0x14650u;
    static constexpr ::std::uint32_t kStatic_m_InstanceDataOffsetShaderProperty = 0x14654u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9D5020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD9D5030u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xD9D3E50u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xD9D4950u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xD9D4A00u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD9D4CA0u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0xD9D4CF0u;
    static constexpr int kSlot_get_Mode = 4;
    static constexpr ::std::uintptr_t kRva_KEPMMNEBKCD = 0xD9D4D00u;
    static constexpr int kSlot_KEPMMNEBKCD = 5;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0xD9D4D40u;
    static constexpr int kSlot_IKOHLHDGFKH = 6;
    static constexpr ::std::uintptr_t kRva_GPLLONMEDAC = 0xD9D4D80u;
    static constexpr int kSlot_GPLLONMEDAC = 7;
    static constexpr ::std::uintptr_t kRva_get_ValidForRendering = 0xD9D4DC0u;
    static constexpr ::std::uintptr_t kRva_get_ValidForCulling = 0xD9D4F80u;
    static constexpr ::std::uintptr_t kRva_get_GPUDriven = 0xD9D4820u;
    static constexpr ::std::uintptr_t kRva_get_TotalCount = 0xD9D5000u;
    static constexpr ::std::uintptr_t kRva_set_TotalCount = 0xD9D5010u;
    static constexpr ::std::uintptr_t kRva_get_u_PrototypeCount = 0xD9D47C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BATControllerBase_TypeDefinitionIndex = 77020u;
#pragma pack(push, 1)
class BATControllerBase : public ::Il2CppObject {
public:
    using DrawMode = ::RPG::Client::BAT::BATControllerBase__DrawMode;
    ::RPG::Client::BAT::BATControllerBase__DrawMode m_Mode_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppList<::System::Int32>* Counts; // 0x18
    ::Il2CppList<::Il2CppList<::UnityEngine::Matrix4x4>*>* MatrixLists; // 0x20
    ::UnityEngine::ComputeBuffer* Buffer; // 0x28
    ::Il2CppList<::UnityEngine::MaterialPropertyBlock*>* MPBLists; // 0x30
    ::RPG::Client::TAUtils::MaterialPropertiesCollection* GlobalMaterialProperties; // 0x38
    ::Il2CppList<::RPG::Client::TAUtils::MaterialPropertiesCollection*>* PerPrototypeMaterialProperties; // 0x40
    ::UnityEngine::Bounds Bounds; // 0x48
    ::System::Int32 m_TotalCount_k_u_BackingField; // 0x60
    ::System::Boolean m_AutoSpawnDataAligned; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::RPG::Client::BAT::BATRenderer* Owner; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_InstanceDataBufferShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATControllerBase_TypeDefinitionIndex, 0x14650u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_InstanceDataOffsetShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BATControllerBase_TypeDefinitionIndex, 0x14654u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9D5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLERBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLERBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD9D5030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLERBASE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLERBASE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xD9D3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLERBASE_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLERBASE_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xD9D4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLERBASE_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLERBASE_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xD9D4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLERBASE_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLERBASE_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD9D4CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLERBASE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLERBASE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mode = ::RPG::Client::BAT::BATControllerBase__DrawMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0xD9D4CF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::RPG::Client::BAT::BATControllerBase__DrawMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BAT::BATControllerBase__DrawMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BAT::BATControllerBase__DrawMode CallVirtual_get_Mode() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BAT::BATControllerBase__DrawMode>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KEPMMNEBKCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEPMMNEBKCD { static constexpr ::std::uintptr_t rva = 0xD9D4D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KEPMMNEBKCD"; using Fn = Fn_KEPMMNEBKCD; };
    ::System::Void KEPMMNEBKCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLERBASE_KEPMMNEBKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLERBASE_KEPMMNEBKCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KEPMMNEBKCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0xD9D4D40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLERBASE_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLERBASE_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IKOHLHDGFKH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GPLLONMEDAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPLLONMEDAC { static constexpr ::std::uintptr_t rva = 0xD9D4D80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GPLLONMEDAC"; using Fn = Fn_GPLLONMEDAC; };
    ::System::Void GPLLONMEDAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLERBASE_GPLLONMEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLERBASE_GPLLONMEDAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GPLLONMEDAC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ValidForRendering = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValidForRendering { static constexpr ::std::uintptr_t rva = 0xD9D4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValidForRendering"; using Fn = Fn_get_ValidForRendering; };
    ::System::Boolean get_ValidForRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_VALIDFORRENDERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_VALIDFORRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValidForCulling = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValidForCulling { static constexpr ::std::uintptr_t rva = 0xD9D4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValidForCulling"; using Fn = Fn_get_ValidForCulling; };
    ::System::Boolean get_ValidForCulling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_VALIDFORCULLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_VALIDFORCULLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GPUDriven = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_GPUDriven { static constexpr ::std::uintptr_t rva = 0xD9D4820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GPUDriven"; using Fn = Fn_get_GPUDriven; };
    ::System::Boolean get_GPUDriven(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_GPUDRIVEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_GPUDRIVEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCount { static constexpr ::std::uintptr_t rva = 0xD9D5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalCount"; using Fn = Fn_get_TotalCount; };
    ::System::Int32 get_TotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_TOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_TOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalCount { static constexpr ::std::uintptr_t rva = 0xD9D5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalCount"; using Fn = Fn_set_TotalCount; };
    ::System::Void set_TotalCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLERBASE_SET_TOTALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLERBASE_SET_TOTALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_PrototypeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PrototypeCount { static constexpr ::std::uintptr_t rva = 0xD9D47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PrototypeCount"; using Fn = Fn_get_u_PrototypeCount; };
    ::System::Int32 get_u_PrototypeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_PROTOTYPECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BAT_BATCONTROLLERBASE_GET_PROTOTYPECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BATControllerBase) == 0x70, "BATControllerBase size mismatch");
static_assert(offsetof(BATControllerBase, m_Mode_k_u_BackingField) == 0x10, "BATControllerBase.m_Mode_k_u_BackingField offset mismatch");
static_assert(offsetof(BATControllerBase, Counts) == 0x18, "BATControllerBase.Counts offset mismatch");
static_assert(offsetof(BATControllerBase, MatrixLists) == 0x20, "BATControllerBase.MatrixLists offset mismatch");
static_assert(offsetof(BATControllerBase, Buffer) == 0x28, "BATControllerBase.Buffer offset mismatch");
static_assert(offsetof(BATControllerBase, MPBLists) == 0x30, "BATControllerBase.MPBLists offset mismatch");
static_assert(offsetof(BATControllerBase, GlobalMaterialProperties) == 0x38, "BATControllerBase.GlobalMaterialProperties offset mismatch");
static_assert(offsetof(BATControllerBase, PerPrototypeMaterialProperties) == 0x40, "BATControllerBase.PerPrototypeMaterialProperties offset mismatch");
static_assert(offsetof(BATControllerBase, Bounds) == 0x48, "BATControllerBase.Bounds offset mismatch");
static_assert(offsetof(BATControllerBase, m_TotalCount_k_u_BackingField) == 0x60, "BATControllerBase.m_TotalCount_k_u_BackingField offset mismatch");
static_assert(offsetof(BATControllerBase, m_AutoSpawnDataAligned) == 0x64, "BATControllerBase.m_AutoSpawnDataAligned offset mismatch");
static_assert(offsetof(BATControllerBase, Owner) == 0x68, "BATControllerBase.Owner offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BAT
