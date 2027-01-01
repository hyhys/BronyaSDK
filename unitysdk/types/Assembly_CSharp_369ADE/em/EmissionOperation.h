#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fd/FDRIMatStateOperation.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define EMISSIONOPERATION_CTOR_OFFSET UNITYSDK_OFFSET(0x16FD13A0)
#define EMISSIONOPERATION_CCTOR_OFFSET UNITYSDK_OFFSET(0x16FD13C0)
#define EMISSIONOPERATION_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x16FD0A80)
#define EMISSIONOPERATION_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x16FD0D50)
#define EMISSIONOPERATION_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0x16FD0E60)
#define EMISSIONOPERATION_EKJKBOODCMO_OFFSET UNITYSDK_OFFSET(0x16FD1160)
#define EMISSIONOPERATION_ILODBKMALJA_OFFSET UNITYSDK_OFFSET(0x16FD11B0)
#define EMISSIONOPERATION_CDMHOOPINGE_OFFSET UNITYSDK_OFFSET(0x16FD1230)
#define EMISSIONOPERATION_KBHGBHPFDFB_OFFSET UNITYSDK_OFFSET(0x16FD1280)

namespace offsets {
struct EmissionOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48991u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmissionColor = 0x20u;
    static constexpr ::std::size_t kField_EmissionIntensity = 0x30u;
    static constexpr ::std::size_t kField_TargetMaterialID = 0x34u;
    static constexpr ::std::uint32_t kStatic_m_EmissionUseCustomData = 0x5670u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FD13A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16FD13C0u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x16FD0A80u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x16FD0D50u;
    static constexpr int kSlot_LJBCDJNNBJH = 6;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0x16FD0E60u;
    static constexpr int kSlot_DHFBDMHFNIK = 5;
    static constexpr ::std::uintptr_t kRva_EKJKBOODCMO = 0x16FD1160u;
    static constexpr int kSlot_EKJKBOODCMO = 7;
    static constexpr ::std::uintptr_t kRva_ILODBKMALJA = 0x16FD11B0u;
    static constexpr int kSlot_ILODBKMALJA = 8;
    static constexpr ::std::uintptr_t kRva_CDMHOOPINGE = 0x16FD1230u;
    static constexpr int kSlot_CDMHOOPINGE = 9;
    static constexpr ::std::uintptr_t kRva_KBHGBHPFDFB = 0x16FD1280u;
    static constexpr int kSlot_KBHGBHPFDFB = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmissionOperation_TypeDefinitionIndex = 48991u;
#pragma pack(push, 1)
class EmissionOperation : public ::FDRIMatStateOperation {
public:
    ::UnityEngine::Color EmissionColor; // 0x20
    ::System::Single EmissionIntensity; // 0x30
    ::System::Int32 TargetMaterialID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_EmissionUseCustomData() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EmissionOperation_TypeDefinitionIndex, 0x5670u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FD13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMISSIONOPERATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMISSIONOPERATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16FD13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMISSIONOPERATION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMISSIONOPERATION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x16FD0A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::FiveDimRenderingItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMISSIONOPERATION_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMISSIONOPERATION_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::FiveDimRenderingItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x16FD0D50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::FiveDimRenderingItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMISSIONOPERATION_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMISSIONOPERATION_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJBCDJNNBJH(::FiveDimRenderingItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0x16FD0E60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(::FiveDimRenderingItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMISSIONOPERATION_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMISSIONOPERATION_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DHFBDMHFNIK(::FiveDimRenderingItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_EKJKBOODCMO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_EKJKBOODCMO { static constexpr ::std::uintptr_t rva = 0x16FD1160u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EKJKBOODCMO"; using Fn = Fn_EKJKBOODCMO; };
    ::System::Int32 EKJKBOODCMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMISSIONOPERATION_EKJKBOODCMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMISSIONOPERATION_EKJKBOODCMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_EKJKBOODCMO() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ILODBKMALJA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ILODBKMALJA { static constexpr ::std::uintptr_t rva = 0x16FD11B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ILODBKMALJA"; using Fn = Fn_ILODBKMALJA; };
    ::System::Int32 ILODBKMALJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMISSIONOPERATION_ILODBKMALJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMISSIONOPERATION_ILODBKMALJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ILODBKMALJA() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CDMHOOPINGE = ::System::Int32 (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*);
    struct Hook_CDMHOOPINGE { static constexpr ::std::uintptr_t rva = 0x16FD1230u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CDMHOOPINGE"; using Fn = Fn_CDMHOOPINGE; };
    ::System::Int32 CDMHOOPINGE(::FiveDimRenderingItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMISSIONOPERATION_CDMHOOPINGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMISSIONOPERATION_CDMHOOPINGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CDMHOOPINGE(::FiveDimRenderingItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_KBHGBHPFDFB = ::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_KBHGBHPFDFB { static constexpr ::std::uintptr_t rva = 0x16FD1280u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KBHGBHPFDFB"; using Fn = Fn_KBHGBHPFDFB; };
    ::System::Void KBHGBHPFDFB(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMISSIONOPERATION_KBHGBHPFDFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMISSIONOPERATION_KBHGBHPFDFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KBHGBHPFDFB(::UnityEngine::Vector4* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmissionOperation) == 0x38, "EmissionOperation size mismatch");
static_assert(offsetof(EmissionOperation, EmissionColor) == 0x20, "EmissionOperation.EmissionColor offset mismatch");
static_assert(offsetof(EmissionOperation, EmissionIntensity) == 0x30, "EmissionOperation.EmissionIntensity offset mismatch");
static_assert(offsetof(EmissionOperation, TargetMaterialID) == 0x34, "EmissionOperation.TargetMaterialID offset mismatch");
UNITYSDK_DIAG_POP
