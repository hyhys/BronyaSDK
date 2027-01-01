#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCPONEIENJA_ADHMJEBKPIH_OFFSET UNITYSDK_OFFSET(0x176DF1F0)
#define HCPONEIENJA_HNHJGHHAMNH_OFFSET UNITYSDK_OFFSET(0x176DF2C0)
#define HCPONEIENJA_IFLGHFBFGIE_OFFSET UNITYSDK_OFFSET(0x176DF340)
#define HCPONEIENJA_MMLPMFKOHOK_OFFSET UNITYSDK_OFFSET(0x176DF400)
#define HCPONEIENJA_JBLDNBAJNBA_OFFSET UNITYSDK_OFFSET(0x176DF270)

namespace offsets {
struct HCPONEIENJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75658u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ADHMJEBKPIH = 0x176DF1F0u;
    static constexpr ::std::uintptr_t kRva_HNHJGHHAMNH = 0x176DF2C0u;
    static constexpr ::std::uintptr_t kRva_IFLGHFBFGIE = 0x176DF340u;
    static constexpr ::std::uintptr_t kRva_MMLPMFKOHOK = 0x176DF400u;
    static constexpr ::std::uintptr_t kRva_JBLDNBAJNBA = 0x176DF270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCPONEIENJA_TypeDefinitionIndex = 75658u;
#pragma pack(push, 1)
class HCPONEIENJA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ADHMJEBKPIH = ::System::Boolean (*)(::RPG::Client::UIFloatingTextType, const ::MethodInfo*);
    struct Hook_ADHMJEBKPIH { static constexpr ::std::uintptr_t rva = 0x176DF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADHMJEBKPIH"; using Fn = Fn_ADHMJEBKPIH; };
    static ::System::Boolean ADHMJEBKPIH(::RPG::Client::UIFloatingTextType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCPONEIENJA_ADHMJEBKPIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UIFloatingTextType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCPONEIENJA_ADHMJEBKPIH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HNHJGHHAMNH = ::System::Boolean (*)(::RPG::Client::UIFloatingTextType, const ::MethodInfo*);
    struct Hook_HNHJGHHAMNH { static constexpr ::std::uintptr_t rva = 0x176DF2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHJGHHAMNH"; using Fn = Fn_HNHJGHHAMNH; };
    static ::System::Boolean HNHJGHHAMNH(::RPG::Client::UIFloatingTextType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCPONEIENJA_HNHJGHHAMNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UIFloatingTextType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCPONEIENJA_HNHJGHHAMNH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IFLGHFBFGIE = ::System::Boolean (*)(::RPG::Client::UIFloatingTextType, const ::MethodInfo*);
    struct Hook_IFLGHFBFGIE { static constexpr ::std::uintptr_t rva = 0x176DF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFLGHFBFGIE"; using Fn = Fn_IFLGHFBFGIE; };
    static ::System::Boolean IFLGHFBFGIE(::RPG::Client::UIFloatingTextType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCPONEIENJA_IFLGHFBFGIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UIFloatingTextType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCPONEIENJA_IFLGHFBFGIE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MMLPMFKOHOK = ::System::Boolean (*)(::RPG::Client::UIFloatingTextType, const ::MethodInfo*);
    struct Hook_MMLPMFKOHOK { static constexpr ::std::uintptr_t rva = 0x176DF400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMLPMFKOHOK"; using Fn = Fn_MMLPMFKOHOK; };
    static ::System::Boolean MMLPMFKOHOK(::RPG::Client::UIFloatingTextType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCPONEIENJA_MMLPMFKOHOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UIFloatingTextType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCPONEIENJA_MMLPMFKOHOK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JBLDNBAJNBA = ::System::Boolean (*)(::RPG::Client::UIFloatingTextType, ::RPG::Client::UIFloatingTextType, const ::MethodInfo*);
    struct Hook_JBLDNBAJNBA { static constexpr ::std::uintptr_t rva = 0x176DF270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBLDNBAJNBA"; using Fn = Fn_JBLDNBAJNBA; };
    static ::System::Boolean JBLDNBAJNBA(::RPG::Client::UIFloatingTextType a1, ::RPG::Client::UIFloatingTextType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCPONEIENJA_JBLDNBAJNBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::UIFloatingTextType, ::RPG::Client::UIFloatingTextType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCPONEIENJA_JBLDNBAJNBA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCPONEIENJA) == 0x10, "HCPONEIENJA size mismatch");
UNITYSDK_DIAG_POP
