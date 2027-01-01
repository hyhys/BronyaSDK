#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/IPKGHGJPNKB.h"
#include "unitysdk/types/RPG_Utilities_806980/DesignDataShortNameHash.h"

#define LFPEEBKPEIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E474860)
#define LFPEEBKPEIO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E4748A0)
#define LFPEEBKPEIO_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E474910)
#define LFPEEBKPEIO_JFBKICMDADL_OFFSET UNITYSDK_OFFSET(0x1E4749A0)
#define LFPEEBKPEIO_CJAFMHMDKKO_OFFSET UNITYSDK_OFFSET(0x1E474A00)
#define LFPEEBKPEIO_CJAFMHMDKKO_OFFSET_2 UNITYSDK_OFFSET(0x1E474A90)
#define LFPEEBKPEIO_DJJBNDDBKIH_OFFSET UNITYSDK_OFFSET(0x1E474B70)
#define LFPEEBKPEIO_PODLKOGHGMA_OFFSET UNITYSDK_OFFSET(0x1E474E50)
#define LFPEEBKPEIO_PODLKOGHGMA_OFFSET_2 UNITYSDK_OFFSET(0x1E474F70)
#define LFPEEBKPEIO_DNCHCHDOOFB_OFFSET UNITYSDK_OFFSET(0x1E475000)
#define LFPEEBKPEIO_DNCHCHDOOFB_OFFSET_2 UNITYSDK_OFFSET(0x1E4750B0)
#define LFPEEBKPEIO_DNDINDJGAKB_OFFSET UNITYSDK_OFFSET(0x1E475120)

namespace offsets {
struct LFPEEBKPEIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43038u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKAHBFPDPMK = 0x10u;
    static constexpr ::std::size_t kField_FAAIABAMEAM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E474860u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E4748A0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E474910u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_JFBKICMDADL = 0x1E4749A0u;
    static constexpr ::std::uintptr_t kRva_CJAFMHMDKKO = 0x1E474A00u;
    static constexpr int kSlot_CJAFMHMDKKO = 12;
    static constexpr ::std::uintptr_t kRva_CJAFMHMDKKO_2 = 0x1E474A90u;
    static constexpr int kSlot_CJAFMHMDKKO_2 = 13;
    static constexpr ::std::uintptr_t kRva_DJJBNDDBKIH = 0x1E474B70u;
    static constexpr int kSlot_DJJBNDDBKIH = 6;
    static constexpr ::std::uintptr_t kRva_PODLKOGHGMA = 0x1E474E50u;
    static constexpr int kSlot_PODLKOGHGMA = 7;
    static constexpr ::std::uintptr_t kRva_PODLKOGHGMA_2 = 0x1E474F70u;
    static constexpr int kSlot_PODLKOGHGMA_2 = 8;
    static constexpr ::std::uintptr_t kRva_DNCHCHDOOFB = 0x1E475000u;
    static constexpr int kSlot_DNCHCHDOOFB = 9;
    static constexpr ::std::uintptr_t kRva_DNCHCHDOOFB_2 = 0x1E4750B0u;
    static constexpr int kSlot_DNCHCHDOOFB_2 = 10;
    static constexpr ::std::uintptr_t kRva_DNDINDJGAKB = 0x1E475120u;
    static constexpr int kSlot_DNDINDJGAKB = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFPEEBKPEIO_TypeDefinitionIndex = 43038u;
#pragma pack(push, 1)
class LFPEEBKPEIO : public ::Il2CppObject {
public:
    ::JPALBBKCNHE* CKAHBFPDPMK; // 0x10
    ::RPG::Client::DesignDataMgr* FAAIABAMEAM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E474860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPEEBKPEIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPEEBKPEIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E4748A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPEEBKPEIO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPEEBKPEIO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E474910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPEEBKPEIO_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPEEBKPEIO_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JFBKICMDADL = ::System::Void (*)(void*, ::RPG::Client::DesignDataMgr*, const ::MethodInfo*);
    struct Hook_JFBKICMDADL { static constexpr ::std::uintptr_t rva = 0x1E4749A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFBKICMDADL"; using Fn = Fn_JFBKICMDADL; };
    ::System::Void JFBKICMDADL(::RPG::Client::DesignDataMgr* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPEEBKPEIO_JFBKICMDADL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DesignDataMgr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPEEBKPEIO_JFBKICMDADL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJAFMHMDKKO = ::DIBNHEICGAF* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CJAFMHMDKKO { static constexpr ::std::uintptr_t rva = 0x1E474A00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CJAFMHMDKKO"; using Fn = Fn_CJAFMHMDKKO; };
    ::DIBNHEICGAF* CJAFMHMDKKO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPEEBKPEIO_CJAFMHMDKKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIBNHEICGAF* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPEEBKPEIO_CJAFMHMDKKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DIBNHEICGAF* CallVirtual_CJAFMHMDKKO(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::DIBNHEICGAF*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_CJAFMHMDKKO_2 = ::DIBNHEICGAF* (*)(void*, ::RPG::Client::DesignDataShortNameHash, const ::MethodInfo*);
    struct Hook_CJAFMHMDKKO_2 { static constexpr ::std::uintptr_t rva = 0x1E474A90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "CJAFMHMDKKO"; using Fn = Fn_CJAFMHMDKKO_2; };
    ::DIBNHEICGAF* CJAFMHMDKKO_2(::RPG::Client::DesignDataShortNameHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPEEBKPEIO_CJAFMHMDKKO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIBNHEICGAF* (*)(void*, ::RPG::Client::DesignDataShortNameHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPEEBKPEIO_CJAFMHMDKKO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DIBNHEICGAF* CallVirtual_CJAFMHMDKKO_2(::RPG::Client::DesignDataShortNameHash a1) {
        return ::unitysdk::invoke_virtual<::DIBNHEICGAF*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_DJJBNDDBKIH = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DJJBNDDBKIH { static constexpr ::std::uintptr_t rva = 0x1E474B70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DJJBNDDBKIH"; using Fn = Fn_DJJBNDDBKIH; };
    ::System::Boolean DJJBNDDBKIH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPEEBKPEIO_DJJBNDDBKIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPEEBKPEIO_DJJBNDDBKIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DJJBNDDBKIH(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PODLKOGHGMA = ::DIBNHEICGAF* (*)(void*, ::System::String*, ::IPKGHGJPNKB, const ::MethodInfo*);
    struct Hook_PODLKOGHGMA { static constexpr ::std::uintptr_t rva = 0x1E474E50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PODLKOGHGMA"; using Fn = Fn_PODLKOGHGMA; };
    ::DIBNHEICGAF* PODLKOGHGMA(::System::String* a1, ::IPKGHGJPNKB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPEEBKPEIO_PODLKOGHGMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIBNHEICGAF* (*)(void*, ::System::String*, ::IPKGHGJPNKB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPEEBKPEIO_PODLKOGHGMA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::DIBNHEICGAF* CallVirtual_PODLKOGHGMA(::System::String* a1, ::IPKGHGJPNKB a2) {
        return ::unitysdk::invoke_virtual<::DIBNHEICGAF*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_PODLKOGHGMA_2 = ::DIBNHEICGAF* (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::IPKGHGJPNKB, const ::MethodInfo*);
    struct Hook_PODLKOGHGMA_2 { static constexpr ::std::uintptr_t rva = 0x1E474F70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PODLKOGHGMA"; using Fn = Fn_PODLKOGHGMA_2; };
    ::DIBNHEICGAF* PODLKOGHGMA_2(::RPG::Client::DesignDataShortNameHash a1, ::IPKGHGJPNKB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPEEBKPEIO_PODLKOGHGMA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIBNHEICGAF* (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::IPKGHGJPNKB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPEEBKPEIO_PODLKOGHGMA_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::DIBNHEICGAF* CallVirtual_PODLKOGHGMA_2(::RPG::Client::DesignDataShortNameHash a1, ::IPKGHGJPNKB a2) {
        return ::unitysdk::invoke_virtual<::DIBNHEICGAF*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_DNCHCHDOOFB = ::DIBNHEICGAF* (*)(void*, ::System::String*, ::DIBNHEICGAF*, const ::MethodInfo*);
    struct Hook_DNCHCHDOOFB { static constexpr ::std::uintptr_t rva = 0x1E475000u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DNCHCHDOOFB"; using Fn = Fn_DNCHCHDOOFB; };
    ::DIBNHEICGAF* DNCHCHDOOFB(::System::String* a1, ::DIBNHEICGAF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPEEBKPEIO_DNCHCHDOOFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIBNHEICGAF* (*)(void*, ::System::String*, ::DIBNHEICGAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPEEBKPEIO_DNCHCHDOOFB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::DIBNHEICGAF* CallVirtual_DNCHCHDOOFB(::System::String* a1, ::DIBNHEICGAF* a2) {
        return ::unitysdk::invoke_virtual<::DIBNHEICGAF*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_DNCHCHDOOFB_2 = ::DIBNHEICGAF* (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::DIBNHEICGAF*, const ::MethodInfo*);
    struct Hook_DNCHCHDOOFB_2 { static constexpr ::std::uintptr_t rva = 0x1E4750B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DNCHCHDOOFB"; using Fn = Fn_DNCHCHDOOFB_2; };
    ::DIBNHEICGAF* DNCHCHDOOFB_2(::RPG::Client::DesignDataShortNameHash a1, ::DIBNHEICGAF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPEEBKPEIO_DNCHCHDOOFB_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIBNHEICGAF* (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::DIBNHEICGAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPEEBKPEIO_DNCHCHDOOFB_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::DIBNHEICGAF* CallVirtual_DNCHCHDOOFB_2(::RPG::Client::DesignDataShortNameHash a1, ::DIBNHEICGAF* a2) {
        return ::unitysdk::invoke_virtual<::DIBNHEICGAF*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_DNDINDJGAKB = ::System::Void (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::RPG::Client::OnAssetOperationDelegate*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DNDINDJGAKB { static constexpr ::std::uintptr_t rva = 0x1E475120u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DNDINDJGAKB"; using Fn = Fn_DNDINDJGAKB; };
    ::System::Void DNDINDJGAKB(::RPG::Client::DesignDataShortNameHash a1, ::RPG::Client::OnAssetOperationDelegate* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPEEBKPEIO_DNDINDJGAKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::RPG::Client::OnAssetOperationDelegate*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPEEBKPEIO_DNDINDJGAKB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_DNDINDJGAKB(::RPG::Client::DesignDataShortNameHash a1, ::RPG::Client::OnAssetOperationDelegate* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFPEEBKPEIO) == 0x20, "LFPEEBKPEIO size mismatch");
static_assert(offsetof(LFPEEBKPEIO, CKAHBFPDPMK) == 0x10, "LFPEEBKPEIO.CKAHBFPDPMK offset mismatch");
static_assert(offsetof(LFPEEBKPEIO, FAAIABAMEAM) == 0x18, "LFPEEBKPEIO.FAAIABAMEAM offset mismatch");
UNITYSDK_DIAG_POP
