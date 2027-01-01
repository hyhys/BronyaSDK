#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gb/GBLEOHLLHNA.h"

#define BJGGICJALGC_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F9320)
#define BJGGICJALGC_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xC7F9340)
#define BJGGICJALGC_KNMCBFJALJI_OFFSET UNITYSDK_OFFSET(0xC7F9390)
#define BJGGICJALGC_PAACMDEDAIN_OFFSET UNITYSDK_OFFSET(0xC7F9500)
#define BJGGICJALGC_BBHENCAIDMN_OFFSET UNITYSDK_OFFSET(0xC7F95C0)
#define BJGGICJALGC_CJHJAJBJOKO_OFFSET UNITYSDK_OFFSET(0xC7F96E0)
#define BJGGICJALGC_OPNKJPKBMGH_OFFSET UNITYSDK_OFFSET(0xC7F96F0)

namespace offsets {
struct BJGGICJALGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79338u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x28u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F9320u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xC7F9340u;
    static constexpr int kSlot_CLJEBKODGHK = 6;
    static constexpr ::std::uintptr_t kRva_KNMCBFJALJI = 0xC7F9390u;
    static constexpr ::std::uintptr_t kRva_PAACMDEDAIN = 0xC7F9500u;
    static constexpr int kSlot_PAACMDEDAIN = 8;
    static constexpr ::std::uintptr_t kRva_BBHENCAIDMN = 0xC7F95C0u;
    static constexpr ::std::uintptr_t kRva_CJHJAJBJOKO = 0xC7F96E0u;
    static constexpr int kSlot_CJHJAJBJOKO = 4;
    static constexpr ::std::uintptr_t kRva_OPNKJPKBMGH = 0xC7F96F0u;
    static constexpr int kSlot_OPNKJPKBMGH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJGGICJALGC_TypeDefinitionIndex = 79338u;
#pragma pack(push, 1)
class BJGGICJALGC : public ::GBLEOHLLHNA {
public:
    ::MFKLCJHKNBK* FKINCGODJEP; // 0x28
    ::KBLELMJDBEA* PDENFEFCAGN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DFHADNIAOAD*, ::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DFHADNIAOAD* a1, ::MFKLCJHKNBK* a2, ::KBLELMJDBEA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGGICJALGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFHADNIAOAD*, ::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGGICJALGC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xC7F9340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGGICJALGC_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGGICJALGC_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KNMCBFJALJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNMCBFJALJI { static constexpr ::std::uintptr_t rva = 0xC7F9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNMCBFJALJI"; using Fn = Fn_KNMCBFJALJI; };
    ::System::Void KNMCBFJALJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGGICJALGC_KNMCBFJALJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGGICJALGC_KNMCBFJALJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAACMDEDAIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAACMDEDAIN { static constexpr ::std::uintptr_t rva = 0xC7F9500u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PAACMDEDAIN"; using Fn = Fn_PAACMDEDAIN; };
    ::System::Void PAACMDEDAIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGGICJALGC_PAACMDEDAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGGICJALGC_PAACMDEDAIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAACMDEDAIN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BBHENCAIDMN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBHENCAIDMN { static constexpr ::std::uintptr_t rva = 0xC7F95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBHENCAIDMN"; using Fn = Fn_BBHENCAIDMN; };
    ::System::Boolean BBHENCAIDMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGGICJALGC_BBHENCAIDMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGGICJALGC_BBHENCAIDMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJHJAJBJOKO = ::RPG::GameCore::ChimeraTurnBasedStage (*)(void*, const ::MethodInfo*);
    struct Hook_CJHJAJBJOKO { static constexpr ::std::uintptr_t rva = 0xC7F96E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CJHJAJBJOKO"; using Fn = Fn_CJHJAJBJOKO; };
    ::RPG::GameCore::ChimeraTurnBasedStage CJHJAJBJOKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGGICJALGC_CJHJAJBJOKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraTurnBasedStage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGGICJALGC_CJHJAJBJOKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraTurnBasedStage CallVirtual_CJHJAJBJOKO() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraTurnBasedStage>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OPNKJPKBMGH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPNKJPKBMGH { static constexpr ::std::uintptr_t rva = 0xC7F96F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OPNKJPKBMGH"; using Fn = Fn_OPNKJPKBMGH; };
    ::System::Boolean OPNKJPKBMGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGGICJALGC_OPNKJPKBMGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGGICJALGC_OPNKJPKBMGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OPNKJPKBMGH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJGGICJALGC) == 0x38, "BJGGICJALGC size mismatch");
static_assert(offsetof(BJGGICJALGC, FKINCGODJEP) == 0x28, "BJGGICJALGC.FKINCGODJEP offset mismatch");
static_assert(offsetof(BJGGICJALGC, PDENFEFCAGN) == 0x30, "BJGGICJALGC.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
