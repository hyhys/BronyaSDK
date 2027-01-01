#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gb/GBLEOHLLHNA.h"

#define KMBFMHKNIND_CTOR_OFFSET UNITYSDK_OFFSET(0xC48A380)
#define KMBFMHKNIND_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xC48A390)
#define KMBFMHKNIND_PAACMDEDAIN_OFFSET UNITYSDK_OFFSET(0xC48A490)
#define KMBFMHKNIND_DABGBLONBED_OFFSET UNITYSDK_OFFSET(0xC48A550)
#define KMBFMHKNIND_CJHJAJBJOKO_OFFSET UNITYSDK_OFFSET(0xC48A650)
#define KMBFMHKNIND_OPNKJPKBMGH_OFFSET UNITYSDK_OFFSET(0xC48A660)

namespace offsets {
struct KMBFMHKNIND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79334u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC48A380u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xC48A390u;
    static constexpr int kSlot_CLJEBKODGHK = 6;
    static constexpr ::std::uintptr_t kRva_PAACMDEDAIN = 0xC48A490u;
    static constexpr int kSlot_PAACMDEDAIN = 8;
    static constexpr ::std::uintptr_t kRva_DABGBLONBED = 0xC48A550u;
    static constexpr ::std::uintptr_t kRva_CJHJAJBJOKO = 0xC48A650u;
    static constexpr int kSlot_CJHJAJBJOKO = 4;
    static constexpr ::std::uintptr_t kRva_OPNKJPKBMGH = 0xC48A660u;
    static constexpr int kSlot_OPNKJPKBMGH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMBFMHKNIND_TypeDefinitionIndex = 79334u;
#pragma pack(push, 1)
class KMBFMHKNIND : public ::GBLEOHLLHNA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DFHADNIAOAD*, ::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC48A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DFHADNIAOAD* a1, ::MFKLCJHKNBK* a2, ::KBLELMJDBEA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBFMHKNIND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFHADNIAOAD*, ::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBFMHKNIND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xC48A390u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBFMHKNIND_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBFMHKNIND_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PAACMDEDAIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAACMDEDAIN { static constexpr ::std::uintptr_t rva = 0xC48A490u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PAACMDEDAIN"; using Fn = Fn_PAACMDEDAIN; };
    ::System::Void PAACMDEDAIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBFMHKNIND_PAACMDEDAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBFMHKNIND_PAACMDEDAIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAACMDEDAIN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_DABGBLONBED = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DABGBLONBED { static constexpr ::std::uintptr_t rva = 0xC48A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DABGBLONBED"; using Fn = Fn_DABGBLONBED; };
    ::System::Boolean DABGBLONBED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBFMHKNIND_DABGBLONBED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBFMHKNIND_DABGBLONBED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJHJAJBJOKO = ::RPG::GameCore::ChimeraTurnBasedStage (*)(void*, const ::MethodInfo*);
    struct Hook_CJHJAJBJOKO { static constexpr ::std::uintptr_t rva = 0xC48A650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CJHJAJBJOKO"; using Fn = Fn_CJHJAJBJOKO; };
    ::RPG::GameCore::ChimeraTurnBasedStage CJHJAJBJOKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBFMHKNIND_CJHJAJBJOKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraTurnBasedStage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBFMHKNIND_CJHJAJBJOKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraTurnBasedStage CallVirtual_CJHJAJBJOKO() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraTurnBasedStage>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OPNKJPKBMGH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPNKJPKBMGH { static constexpr ::std::uintptr_t rva = 0xC48A660u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OPNKJPKBMGH"; using Fn = Fn_OPNKJPKBMGH; };
    ::System::Boolean OPNKJPKBMGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBFMHKNIND_OPNKJPKBMGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBFMHKNIND_OPNKJPKBMGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OPNKJPKBMGH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMBFMHKNIND) == 0x28, "KMBFMHKNIND size mismatch");
UNITYSDK_DIAG_POP
