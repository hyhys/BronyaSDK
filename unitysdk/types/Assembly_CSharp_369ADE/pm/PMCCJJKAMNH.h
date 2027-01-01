#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gb/GBLEOHLLHNA.h"

#define PMCCJJKAMNH_CTOR_OFFSET UNITYSDK_OFFSET(0xD46F750)
#define PMCCJJKAMNH_PAACMDEDAIN_OFFSET UNITYSDK_OFFSET(0xD46F760)
#define PMCCJJKAMNH_CJHJAJBJOKO_OFFSET UNITYSDK_OFFSET(0xD46F970)
#define PMCCJJKAMNH_OPNKJPKBMGH_OFFSET UNITYSDK_OFFSET(0xD46F980)

namespace offsets {
struct PMCCJJKAMNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79341u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD46F750u;
    static constexpr ::std::uintptr_t kRva_PAACMDEDAIN = 0xD46F760u;
    static constexpr int kSlot_PAACMDEDAIN = 8;
    static constexpr ::std::uintptr_t kRva_CJHJAJBJOKO = 0xD46F970u;
    static constexpr int kSlot_CJHJAJBJOKO = 4;
    static constexpr ::std::uintptr_t kRva_OPNKJPKBMGH = 0xD46F980u;
    static constexpr int kSlot_OPNKJPKBMGH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMCCJJKAMNH_TypeDefinitionIndex = 79341u;
#pragma pack(push, 1)
class PMCCJJKAMNH : public ::GBLEOHLLHNA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DFHADNIAOAD*, ::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD46F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DFHADNIAOAD* a1, ::MFKLCJHKNBK* a2, ::KBLELMJDBEA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCCJJKAMNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFHADNIAOAD*, ::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCCJJKAMNH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PAACMDEDAIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAACMDEDAIN { static constexpr ::std::uintptr_t rva = 0xD46F760u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PAACMDEDAIN"; using Fn = Fn_PAACMDEDAIN; };
    ::System::Void PAACMDEDAIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCCJJKAMNH_PAACMDEDAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCCJJKAMNH_PAACMDEDAIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAACMDEDAIN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CJHJAJBJOKO = ::RPG::GameCore::ChimeraTurnBasedStage (*)(void*, const ::MethodInfo*);
    struct Hook_CJHJAJBJOKO { static constexpr ::std::uintptr_t rva = 0xD46F970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CJHJAJBJOKO"; using Fn = Fn_CJHJAJBJOKO; };
    ::RPG::GameCore::ChimeraTurnBasedStage CJHJAJBJOKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCCJJKAMNH_CJHJAJBJOKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraTurnBasedStage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCCJJKAMNH_CJHJAJBJOKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraTurnBasedStage CallVirtual_CJHJAJBJOKO() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraTurnBasedStage>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OPNKJPKBMGH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPNKJPKBMGH { static constexpr ::std::uintptr_t rva = 0xD46F980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OPNKJPKBMGH"; using Fn = Fn_OPNKJPKBMGH; };
    ::System::Boolean OPNKJPKBMGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCCJJKAMNH_OPNKJPKBMGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCCJJKAMNH_OPNKJPKBMGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OPNKJPKBMGH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMCCJJKAMNH) == 0x28, "PMCCJJKAMNH size mismatch");
UNITYSDK_DIAG_POP
