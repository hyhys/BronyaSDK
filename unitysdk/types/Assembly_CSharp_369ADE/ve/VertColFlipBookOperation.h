#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fd/FDRIMatStateOperation.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ve/VertColFlipBookMode.h"

#define VERTCOLFLIPBOOKOPERATION_CTOR_OFFSET UNITYSDK_OFFSET(0xFEE4D50)
#define VERTCOLFLIPBOOKOPERATION_CCTOR_OFFSET UNITYSDK_OFFSET(0xFEE4D60)
#define VERTCOLFLIPBOOKOPERATION_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xFEE3F20)
#define VERTCOLFLIPBOOKOPERATION_MDKABCNCFJC_OFFSET UNITYSDK_OFFSET(0xFEE42A0)
#define VERTCOLFLIPBOOKOPERATION_IPFFDLNBGCE_OFFSET UNITYSDK_OFFSET(0xFEE4460)
#define VERTCOLFLIPBOOKOPERATION_NJNFEHIBNEJ_OFFSET UNITYSDK_OFFSET(0xFEE45F0)
#define VERTCOLFLIPBOOKOPERATION_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xFEE4330)
#define VERTCOLFLIPBOOKOPERATION_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xFEE4780)
#define VERTCOLFLIPBOOKOPERATION_EKJKBOODCMO_OFFSET UNITYSDK_OFFSET(0xFEE4A80)
#define VERTCOLFLIPBOOKOPERATION_ILODBKMALJA_OFFSET UNITYSDK_OFFSET(0xFEE4AD0)
#define VERTCOLFLIPBOOKOPERATION_CDMHOOPINGE_OFFSET UNITYSDK_OFFSET(0xFEE4B50)
#define VERTCOLFLIPBOOKOPERATION_KBHGBHPFDFB_OFFSET UNITYSDK_OFFSET(0xFEE4C00)

namespace offsets {
struct VertColFlipBookOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48990u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mode = 0x20u;
    static constexpr ::std::size_t kField_FrameID0 = 0x24u;
    static constexpr ::std::size_t kField_FrameID1 = 0x28u;
    static constexpr ::std::size_t kField_FrameID2 = 0x2Cu;
    static constexpr ::std::size_t kField_FrameID3 = 0x30u;
    static constexpr ::std::size_t kField_FrameID4 = 0x34u;
    static constexpr ::std::size_t kField_FrameID5 = 0x38u;
    static constexpr ::std::uint32_t kStatic_m_FlipBookUseCustomData = 0x7AA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEE4D50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFEE4D60u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xFEE3F20u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
    static constexpr ::std::uintptr_t kRva_MDKABCNCFJC = 0xFEE42A0u;
    static constexpr ::std::uintptr_t kRva_IPFFDLNBGCE = 0xFEE4460u;
    static constexpr ::std::uintptr_t kRva_NJNFEHIBNEJ = 0xFEE45F0u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xFEE4330u;
    static constexpr int kSlot_LJBCDJNNBJH = 6;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0xFEE4780u;
    static constexpr int kSlot_DHFBDMHFNIK = 5;
    static constexpr ::std::uintptr_t kRva_EKJKBOODCMO = 0xFEE4A80u;
    static constexpr int kSlot_EKJKBOODCMO = 7;
    static constexpr ::std::uintptr_t kRva_ILODBKMALJA = 0xFEE4AD0u;
    static constexpr int kSlot_ILODBKMALJA = 8;
    static constexpr ::std::uintptr_t kRva_CDMHOOPINGE = 0xFEE4B50u;
    static constexpr int kSlot_CDMHOOPINGE = 9;
    static constexpr ::std::uintptr_t kRva_KBHGBHPFDFB = 0xFEE4C00u;
    static constexpr int kSlot_KBHGBHPFDFB = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VertColFlipBookOperation_TypeDefinitionIndex = 48990u;
#pragma pack(push, 1)
class VertColFlipBookOperation : public ::FDRIMatStateOperation {
public:
    ::VertColFlipBookMode Mode; // 0x20
    ::System::Int32 FrameID0; // 0x24
    ::System::Int32 FrameID1; // 0x28
    ::System::Int32 FrameID2; // 0x2C
    ::System::Int32 FrameID3; // 0x30
    ::System::Int32 FrameID4; // 0x34
    ::System::Int32 FrameID5; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_FlipBookUseCustomData() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(VertColFlipBookOperation_TypeDefinitionIndex, 0x7AA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEE4D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VERTCOLFLIPBOOKOPERATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VERTCOLFLIPBOOKOPERATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFEE4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VERTCOLFLIPBOOKOPERATION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VERTCOLFLIPBOOKOPERATION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xFEE3F20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::FiveDimRenderingItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VERTCOLFLIPBOOKOPERATION_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VERTCOLFLIPBOOKOPERATION_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::FiveDimRenderingItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MDKABCNCFJC = ::System::Int32 (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*);
    struct Hook_MDKABCNCFJC { static constexpr ::std::uintptr_t rva = 0xFEE42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDKABCNCFJC"; using Fn = Fn_MDKABCNCFJC; };
    ::System::Int32 MDKABCNCFJC(::FiveDimRenderingItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VERTCOLFLIPBOOKOPERATION_MDKABCNCFJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VERTCOLFLIPBOOKOPERATION_MDKABCNCFJC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPFFDLNBGCE = ::System::Int32 (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*);
    struct Hook_IPFFDLNBGCE { static constexpr ::std::uintptr_t rva = 0xFEE4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPFFDLNBGCE"; using Fn = Fn_IPFFDLNBGCE; };
    ::System::Int32 IPFFDLNBGCE(::FiveDimRenderingItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VERTCOLFLIPBOOKOPERATION_IPFFDLNBGCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VERTCOLFLIPBOOKOPERATION_IPFFDLNBGCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJNFEHIBNEJ = ::System::Int32 (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*);
    struct Hook_NJNFEHIBNEJ { static constexpr ::std::uintptr_t rva = 0xFEE45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJNFEHIBNEJ"; using Fn = Fn_NJNFEHIBNEJ; };
    ::System::Int32 NJNFEHIBNEJ(::FiveDimRenderingItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VERTCOLFLIPBOOKOPERATION_NJNFEHIBNEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VERTCOLFLIPBOOKOPERATION_NJNFEHIBNEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xFEE4330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::FiveDimRenderingItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VERTCOLFLIPBOOKOPERATION_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VERTCOLFLIPBOOKOPERATION_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJBCDJNNBJH(::FiveDimRenderingItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0xFEE4780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(::FiveDimRenderingItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VERTCOLFLIPBOOKOPERATION_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VERTCOLFLIPBOOKOPERATION_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DHFBDMHFNIK(::FiveDimRenderingItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_EKJKBOODCMO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_EKJKBOODCMO { static constexpr ::std::uintptr_t rva = 0xFEE4A80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EKJKBOODCMO"; using Fn = Fn_EKJKBOODCMO; };
    ::System::Int32 EKJKBOODCMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VERTCOLFLIPBOOKOPERATION_EKJKBOODCMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VERTCOLFLIPBOOKOPERATION_EKJKBOODCMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_EKJKBOODCMO() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ILODBKMALJA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ILODBKMALJA { static constexpr ::std::uintptr_t rva = 0xFEE4AD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ILODBKMALJA"; using Fn = Fn_ILODBKMALJA; };
    ::System::Int32 ILODBKMALJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VERTCOLFLIPBOOKOPERATION_ILODBKMALJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VERTCOLFLIPBOOKOPERATION_ILODBKMALJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ILODBKMALJA() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CDMHOOPINGE = ::System::Int32 (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*);
    struct Hook_CDMHOOPINGE { static constexpr ::std::uintptr_t rva = 0xFEE4B50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CDMHOOPINGE"; using Fn = Fn_CDMHOOPINGE; };
    ::System::Int32 CDMHOOPINGE(::FiveDimRenderingItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VERTCOLFLIPBOOKOPERATION_CDMHOOPINGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VERTCOLFLIPBOOKOPERATION_CDMHOOPINGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CDMHOOPINGE(::FiveDimRenderingItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_KBHGBHPFDFB = ::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_KBHGBHPFDFB { static constexpr ::std::uintptr_t rva = 0xFEE4C00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KBHGBHPFDFB"; using Fn = Fn_KBHGBHPFDFB; };
    ::System::Void KBHGBHPFDFB(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VERTCOLFLIPBOOKOPERATION_KBHGBHPFDFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VERTCOLFLIPBOOKOPERATION_KBHGBHPFDFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KBHGBHPFDFB(::UnityEngine::Vector4* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VertColFlipBookOperation) == 0x40, "VertColFlipBookOperation size mismatch");
static_assert(offsetof(VertColFlipBookOperation, Mode) == 0x20, "VertColFlipBookOperation.Mode offset mismatch");
static_assert(offsetof(VertColFlipBookOperation, FrameID0) == 0x24, "VertColFlipBookOperation.FrameID0 offset mismatch");
static_assert(offsetof(VertColFlipBookOperation, FrameID1) == 0x28, "VertColFlipBookOperation.FrameID1 offset mismatch");
static_assert(offsetof(VertColFlipBookOperation, FrameID2) == 0x2C, "VertColFlipBookOperation.FrameID2 offset mismatch");
static_assert(offsetof(VertColFlipBookOperation, FrameID3) == 0x30, "VertColFlipBookOperation.FrameID3 offset mismatch");
static_assert(offsetof(VertColFlipBookOperation, FrameID4) == 0x34, "VertColFlipBookOperation.FrameID4 offset mismatch");
static_assert(offsetof(VertColFlipBookOperation, FrameID5) == 0x38, "VertColFlipBookOperation.FrameID5 offset mismatch");
UNITYSDK_DIAG_POP
