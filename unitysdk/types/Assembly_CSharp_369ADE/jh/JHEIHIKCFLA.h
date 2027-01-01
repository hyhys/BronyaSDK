#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHEIHIKCFLA_CTOR_OFFSET UNITYSDK_OFFSET(0xC0B4860)
#define JHEIHIKCFLA_CGHKPMPEABF_OFFSET UNITYSDK_OFFSET(0xC0B4770)
#define JHEIHIKCFLA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC0B47E0)
#define JHEIHIKCFLA_KLFFJLJEDJG_OFFSET UNITYSDK_OFFSET(0xC0B4870)
#define JHEIHIKCFLA_KLFFJLJEDJG_OFFSET_2 UNITYSDK_OFFSET(0xC0B4AB0)

namespace offsets {
struct JHEIHIKCFLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70042u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBBMGEAKHEB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0B4860u;
    static constexpr ::std::uintptr_t kRva_CGHKPMPEABF = 0xC0B4770u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC0B47E0u;
    static constexpr ::std::uintptr_t kRva_KLFFJLJEDJG = 0xC0B4870u;
    static constexpr ::std::uintptr_t kRva_KLFFJLJEDJG_2 = 0xC0B4AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHEIHIKCFLA_TypeDefinitionIndex = 70042u;
#pragma pack(push, 1)
class JHEIHIKCFLA : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0B4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHEIHIKCFLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHEIHIKCFLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGHKPMPEABF = ::RPG::GameCore::AvatarRelicRecommendRow* (*)(void*, const ::MethodInfo*);
    struct Hook_CGHKPMPEABF { static constexpr ::std::uintptr_t rva = 0xC0B4770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGHKPMPEABF"; using Fn = Fn_CGHKPMPEABF; };
    ::RPG::GameCore::AvatarRelicRecommendRow* CGHKPMPEABF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHEIHIKCFLA_CGHKPMPEABF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarRelicRecommendRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHEIHIKCFLA_CGHKPMPEABF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JHEIHIKCFLA* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC0B47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JHEIHIKCFLA* BPLPBPMEODA(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHEIHIKCFLA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHEIHIKCFLA* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHEIHIKCFLA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KLFFJLJEDJG = ::System::UInt32 (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_KLFFJLJEDJG { static constexpr ::std::uintptr_t rva = 0xC0B4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLFFJLJEDJG"; using Fn = Fn_KLFFJLJEDJG; };
    ::System::UInt32 KLFFJLJEDJG(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHEIHIKCFLA_KLFFJLJEDJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHEIHIKCFLA_KLFFJLJEDJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLFFJLJEDJG_2 = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*);
    struct Hook_KLFFJLJEDJG_2 { static constexpr ::std::uintptr_t rva = 0xC0B4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLFFJLJEDJG"; using Fn = Fn_KLFFJLJEDJG_2; };
    ::System::Void KLFFJLJEDJG_2(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHEIHIKCFLA_KLFFJLJEDJG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHEIHIKCFLA_KLFFJLJEDJG_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHEIHIKCFLA) == 0x18, "JHEIHIKCFLA size mismatch");
static_assert(offsetof(JHEIHIKCFLA, BBBMGEAKHEB) == 0x10, "JHEIHIKCFLA.BBBMGEAKHEB offset mismatch");
UNITYSDK_DIAG_POP
