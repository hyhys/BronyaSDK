#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MKGKGJCPKGH_JLFADGEIGHB_OFFSET UNITYSDK_OFFSET(0xC9E1C00)
#define MKGKGJCPKGH_JFLMDNMGLEP_OFFSET UNITYSDK_OFFSET(0xC9E1DB0)
#define MKGKGJCPKGH_OAMEDKGKLNO_OFFSET UNITYSDK_OFFSET(0xC9E2010)
#define MKGKGJCPKGH_NADOHHAONDP_OFFSET UNITYSDK_OFFSET(0xC9E2340)
#define MKGKGJCPKGH_IGNNFLIGEGH_OFFSET UNITYSDK_OFFSET(0xC9E2440)
#define MKGKGJCPKGH_CLGGIJAAPMJ_OFFSET UNITYSDK_OFFSET(0xC9E25B0)

namespace offsets {
struct MKGKGJCPKGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81248u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JLFADGEIGHB = 0xC9E1C00u;
    static constexpr ::std::uintptr_t kRva_JFLMDNMGLEP = 0xC9E1DB0u;
    static constexpr ::std::uintptr_t kRva_OAMEDKGKLNO = 0xC9E2010u;
    static constexpr ::std::uintptr_t kRva_NADOHHAONDP = 0xC9E2340u;
    static constexpr ::std::uintptr_t kRva_IGNNFLIGEGH = 0xC9E2440u;
    static constexpr ::std::uintptr_t kRva_CLGGIJAAPMJ = 0xC9E25B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKGKGJCPKGH_TypeDefinitionIndex = 81248u;
#pragma pack(push, 1)
class MKGKGJCPKGH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JLFADGEIGHB = ::DDCDKHALPDP* (*)(const ::MethodInfo*);
    struct Hook_JLFADGEIGHB { static constexpr ::std::uintptr_t rva = 0xC9E1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLFADGEIGHB"; using Fn = Fn_JLFADGEIGHB; };
    static ::DDCDKHALPDP* JLFADGEIGHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGKGJCPKGH_JLFADGEIGHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDCDKHALPDP* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGKGJCPKGH_JLFADGEIGHB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JFLMDNMGLEP = ::System::Void (*)(::BCLKDMAHONE*, ::BCLKDMAHONE*, ::RPG::Client::LittleGame::PixAir::PixAirEquipInteractionType, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_JFLMDNMGLEP { static constexpr ::std::uintptr_t rva = 0xC9E1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFLMDNMGLEP"; using Fn = Fn_JFLMDNMGLEP; };
    static ::System::Void JFLMDNMGLEP(::BCLKDMAHONE* a1, ::BCLKDMAHONE* a2, ::RPG::Client::LittleGame::PixAir::PixAirEquipInteractionType a3, ::BCLKDMAHONE* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGKGJCPKGH_JFLMDNMGLEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BCLKDMAHONE*, ::BCLKDMAHONE*, ::RPG::Client::LittleGame::PixAir::PixAirEquipInteractionType, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGKGJCPKGH_JFLMDNMGLEP_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OAMEDKGKLNO = ::BCLKDMAHONE* (*)(::IOGNBKGNPFD*, const ::MethodInfo*);
    struct Hook_OAMEDKGKLNO { static constexpr ::std::uintptr_t rva = 0xC9E2010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAMEDKGKLNO"; using Fn = Fn_OAMEDKGKLNO; };
    static ::BCLKDMAHONE* OAMEDKGKLNO(::IOGNBKGNPFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGKGJCPKGH_OAMEDKGKLNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCLKDMAHONE* (*)(::IOGNBKGNPFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGKGJCPKGH_OAMEDKGKLNO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NADOHHAONDP = ::System::Void (*)(::System::Int32, ::RPG::GameCore::PixAirEventType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NADOHHAONDP { static constexpr ::std::uintptr_t rva = 0xC9E2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NADOHHAONDP"; using Fn = Fn_NADOHHAONDP; };
    static ::System::Void NADOHHAONDP(::System::Int32 a1, ::RPG::GameCore::PixAirEventType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGKGJCPKGH_NADOHHAONDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::RPG::GameCore::PixAirEventType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGKGJCPKGH_NADOHHAONDP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IGNNFLIGEGH = ::RPG::GameCore::FixPoint (*)(::Il2CppDictionary<::RPG::GameCore::LittleGameAbilityAttributeType, ::OMBIMJDIHLE*>*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_IGNNFLIGEGH { static constexpr ::std::uintptr_t rva = 0xC9E2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGNNFLIGEGH"; using Fn = Fn_IGNNFLIGEGH; };
    static ::RPG::GameCore::FixPoint IGNNFLIGEGH(::Il2CppDictionary<::RPG::GameCore::LittleGameAbilityAttributeType, ::OMBIMJDIHLE*>* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGKGJCPKGH_IGNNFLIGEGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppDictionary<::RPG::GameCore::LittleGameAbilityAttributeType, ::OMBIMJDIHLE*>*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGKGJCPKGH_IGNNFLIGEGH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CLGGIJAAPMJ = ::System::Void (*)(::BCLKDMAHONE*, ::OMBIMJDIHLE*, ::RPG::GameCore::FixPoint, ::DDCDKHALPDP*, const ::MethodInfo*);
    struct Hook_CLGGIJAAPMJ { static constexpr ::std::uintptr_t rva = 0xC9E25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLGGIJAAPMJ"; using Fn = Fn_CLGGIJAAPMJ; };
    static ::System::Void CLGGIJAAPMJ(::BCLKDMAHONE* a1, ::OMBIMJDIHLE* a2, ::RPG::GameCore::FixPoint a3, ::DDCDKHALPDP* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKGKGJCPKGH_CLGGIJAAPMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BCLKDMAHONE*, ::OMBIMJDIHLE*, ::RPG::GameCore::FixPoint, ::DDCDKHALPDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKGKGJCPKGH_CLGGIJAAPMJ_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKGKGJCPKGH) == 0x10, "MKGKGJCPKGH size mismatch");
UNITYSDK_DIAG_POP
