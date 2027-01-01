#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECAIAJKEKLJ_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0x1521F7D0)
#define ECAIAJKEKLJ_LMEAHGFFMIB_OFFSET UNITYSDK_OFFSET(0x1521F8A0)
#define ECAIAJKEKLJ_IKOIMKBLGJP_OFFSET UNITYSDK_OFFSET(0x1521F8F0)
#define ECAIAJKEKLJ_FEDMMGKLGPK_OFFSET UNITYSDK_OFFSET(0x1521FB00)
#define ECAIAJKEKLJ_FECFIIDHEKG_OFFSET UNITYSDK_OFFSET(0x1521FC70)
#define ECAIAJKEKLJ_GHEJFJKKMLJ_OFFSET UNITYSDK_OFFSET(0x1521FD40)
#define ECAIAJKEKLJ_CNADGAKBGEJ_OFFSET UNITYSDK_OFFSET(0x1521FEE0)

namespace offsets {
struct ECAIAJKEKLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58840u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PNAKCBAAJAC = 0x6A870u;
    static constexpr ::std::uint32_t kStatic_BLKEHCLJJLC = 0x6A878u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0x1521F7D0u;
    static constexpr ::std::uintptr_t kRva_LMEAHGFFMIB = 0x1521F8A0u;
    static constexpr ::std::uintptr_t kRva_IKOIMKBLGJP = 0x1521F8F0u;
    static constexpr ::std::uintptr_t kRva_FEDMMGKLGPK = 0x1521FB00u;
    static constexpr ::std::uintptr_t kRva_FECFIIDHEKG = 0x1521FC70u;
    static constexpr ::std::uintptr_t kRva_GHEJFJKKMLJ = 0x1521FD40u;
    static constexpr ::std::uintptr_t kRva_CNADGAKBGEJ = 0x1521FEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECAIAJKEKLJ_TypeDefinitionIndex = 58840u;
#pragma pack(push, 1)
class ECAIAJKEKLJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::CharacterSkillCustomStatisticConfig** StaticGet_PNAKCBAAJAC() noexcept {
        return reinterpret_cast<::RPG::GameCore::CharacterSkillCustomStatisticConfig**>(::Il2CppClass::GetStaticFieldFromIndex(ECAIAJKEKLJ_TypeDefinitionIndex, 0x6A870u));
    }
    [[nodiscard]] static ::RPG::GameCore::CharacterSkillStatisticConfig** StaticGet_BLKEHCLJJLC() noexcept {
        return reinterpret_cast<::RPG::GameCore::CharacterSkillStatisticConfig**>(::Il2CppClass::GetStaticFieldFromIndex(ECAIAJKEKLJ_TypeDefinitionIndex, 0x6A878u));
    }
    using Fn_HCFINLKPIHL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0x1521F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    static ::System::Void HCFINLKPIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAIAJKEKLJ_HCFINLKPIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAIAJKEKLJ_HCFINLKPIHL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LMEAHGFFMIB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LMEAHGFFMIB { static constexpr ::std::uintptr_t rva = 0x1521F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMEAHGFFMIB"; using Fn = Fn_LMEAHGFFMIB; };
    static ::System::Void LMEAHGFFMIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAIAJKEKLJ_LMEAHGFFMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAIAJKEKLJ_LMEAHGFFMIB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IKOIMKBLGJP = ::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IKOIMKBLGJP { static constexpr ::std::uintptr_t rva = 0x1521F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOIMKBLGJP"; using Fn = Fn_IKOIMKBLGJP; };
    static ::System::Int32 IKOIMKBLGJP(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAIAJKEKLJ_IKOIMKBLGJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAIAJKEKLJ_IKOIMKBLGJP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FEDMMGKLGPK = ::System::Int32 (*)(::RPG::GameCore::SkillMaxHitConfigList*, ::System::String*, const ::MethodInfo*);
    struct Hook_FEDMMGKLGPK { static constexpr ::std::uintptr_t rva = 0x1521FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEDMMGKLGPK"; using Fn = Fn_FEDMMGKLGPK; };
    static ::System::Int32 FEDMMGKLGPK(::RPG::GameCore::SkillMaxHitConfigList* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAIAJKEKLJ_FEDMMGKLGPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::SkillMaxHitConfigList*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAIAJKEKLJ_FEDMMGKLGPK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FECFIIDHEKG = ::System::Boolean (*)(::System::String*, ::Il2CppObject*, ::System::String**, const ::MethodInfo*);
    struct Hook_FECFIIDHEKG { static constexpr ::std::uintptr_t rva = 0x1521FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FECFIIDHEKG"; using Fn = Fn_FECFIIDHEKG; };
    static ::System::Boolean FECFIIDHEKG(::System::String* a1, ::Il2CppObject* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAIAJKEKLJ_FECFIIDHEKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppObject*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAIAJKEKLJ_FECFIIDHEKG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GHEJFJKKMLJ = ::System::Boolean (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::SkillMaxHitConfigList*>*, ::System::String*, ::Il2CppObject*, ::System::String**, const ::MethodInfo*);
    struct Hook_GHEJFJKKMLJ { static constexpr ::std::uintptr_t rva = 0x1521FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHEJFJKKMLJ"; using Fn = Fn_GHEJFJKKMLJ; };
    static ::System::Boolean GHEJFJKKMLJ(::Il2CppDictionary<::System::String*, ::RPG::GameCore::SkillMaxHitConfigList*>* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAIAJKEKLJ_GHEJFJKKMLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::SkillMaxHitConfigList*>*, ::System::String*, ::Il2CppObject*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAIAJKEKLJ_GHEJFJKKMLJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CNADGAKBGEJ = ::RPG::GameCore::CharacterSkillCustomStatisticConfig* (*)(const ::MethodInfo*);
    struct Hook_CNADGAKBGEJ { static constexpr ::std::uintptr_t rva = 0x1521FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNADGAKBGEJ"; using Fn = Fn_CNADGAKBGEJ; };
    static ::RPG::GameCore::CharacterSkillCustomStatisticConfig* CNADGAKBGEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECAIAJKEKLJ_CNADGAKBGEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterSkillCustomStatisticConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECAIAJKEKLJ_CNADGAKBGEJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECAIAJKEKLJ) == 0x10, "ECAIAJKEKLJ size mismatch");
UNITYSDK_DIAG_POP
