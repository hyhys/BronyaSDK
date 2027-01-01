#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PETMARBLESKILL_CTOR_OFFSET UNITYSDK_OFFSET(0xEEF9500)
#define RPG_CLIENT_PETMARBLESKILL_GET_ID_OFFSET UNITYSDK_OFFSET(0xEEF9510)
#define RPG_CLIENT_PETMARBLESKILL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xEEF9560)
#define RPG_CLIENT_PETMARBLESKILL_GET_DESCPARAMS_OFFSET UNITYSDK_OFFSET(0xEEF95D0)

namespace RPG::Client {
namespace offsets {
struct PetMarbleSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68959u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PetRow = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEF9500u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEEF9510u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xEEF9560u;
    static constexpr ::std::uintptr_t kRva_get_DescParams = 0xEEF95D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleSkill_TypeDefinitionIndex = 68959u;
#pragma pack(push, 1)
class PetMarbleSkill : public ::Il2CppObject {
public:
    ::DOBOKPCPHCF* m_PetRow; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DOBOKPCPHCF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEF9500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DOBOKPCPHCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLESKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOBOKPCPHCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLESKILL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEEF9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLESKILL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLESKILL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xEEF9560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLESKILL_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLESKILL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescParams = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParams { static constexpr ::std::uintptr_t rva = 0xEEF95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParams"; using Fn = Fn_get_DescParams; };
    ::Il2CppArray<::System::Single>* get_DescParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLESKILL_GET_DESCPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLESKILL_GET_DESCPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleSkill) == 0x18, "PetMarbleSkill size mismatch");
static_assert(offsetof(PetMarbleSkill, m_PetRow) == 0x10, "PetMarbleSkill.m_PetRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
