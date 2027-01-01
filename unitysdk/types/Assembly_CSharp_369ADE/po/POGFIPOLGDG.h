#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POGFIPOLGDG_LJNHGMGKLOI_OFFSET UNITYSDK_OFFSET(0xD4BF360)
#define POGFIPOLGDG_OAMHIBHKPGJ_OFFSET UNITYSDK_OFFSET(0xD4BF750)
#define POGFIPOLGDG_DPHBCDJJHNF_OFFSET UNITYSDK_OFFSET(0xD4BF8A0)
#define POGFIPOLGDG_HGEHANDMCEN_OFFSET UNITYSDK_OFFSET(0xD4BF9E0)
#define POGFIPOLGDG_CJOOJLNKBOA_OFFSET UNITYSDK_OFFSET(0xD4BFB10)
#define POGFIPOLGDG_ANAGAHONMKO_OFFSET UNITYSDK_OFFSET(0xD4BFB90)
#define POGFIPOLGDG_FEHBFBCBPDI_OFFSET UNITYSDK_OFFSET(0xD4BFC10)

namespace offsets {
struct POGFIPOLGDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81726u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LJNHGMGKLOI = 0xD4BF360u;
    static constexpr ::std::uintptr_t kRva_OAMHIBHKPGJ = 0xD4BF750u;
    static constexpr ::std::uintptr_t kRva_DPHBCDJJHNF = 0xD4BF8A0u;
    static constexpr ::std::uintptr_t kRva_HGEHANDMCEN = 0xD4BF9E0u;
    static constexpr ::std::uintptr_t kRva_CJOOJLNKBOA = 0xD4BFB10u;
    static constexpr ::std::uintptr_t kRva_ANAGAHONMKO = 0xD4BFB90u;
    static constexpr ::std::uintptr_t kRva_FEHBFBCBPDI = 0xD4BFC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POGFIPOLGDG_TypeDefinitionIndex = 81726u;
#pragma pack(push, 1)
class POGFIPOLGDG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LJNHGMGKLOI = ::System::String* (*)(::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_LJNHGMGKLOI { static constexpr ::std::uintptr_t rva = 0xD4BF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJNHGMGKLOI"; using Fn = Fn_LJNHGMGKLOI; };
    static ::System::String* LJNHGMGKLOI(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGFIPOLGDG_LJNHGMGKLOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGFIPOLGDG_LJNHGMGKLOI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OAMHIBHKPGJ = ::System::String* (*)(::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_OAMHIBHKPGJ { static constexpr ::std::uintptr_t rva = 0xD4BF750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAMHIBHKPGJ"; using Fn = Fn_OAMHIBHKPGJ; };
    static ::System::String* OAMHIBHKPGJ(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGFIPOLGDG_OAMHIBHKPGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGFIPOLGDG_OAMHIBHKPGJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPHBCDJJHNF = ::System::String* (*)(::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_DPHBCDJJHNF { static constexpr ::std::uintptr_t rva = 0xD4BF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPHBCDJJHNF"; using Fn = Fn_DPHBCDJJHNF; };
    static ::System::String* DPHBCDJJHNF(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGFIPOLGDG_DPHBCDJJHNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGFIPOLGDG_DPHBCDJJHNF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HGEHANDMCEN = ::System::Boolean (*)(::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_HGEHANDMCEN { static constexpr ::std::uintptr_t rva = 0xD4BF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGEHANDMCEN"; using Fn = Fn_HGEHANDMCEN; };
    static ::System::Boolean HGEHANDMCEN(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGFIPOLGDG_HGEHANDMCEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGFIPOLGDG_HGEHANDMCEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CJOOJLNKBOA = ::RPG::Client::ChimeraDuelChimeraData* (*)(::JJKIGLIJCPA*, const ::MethodInfo*);
    struct Hook_CJOOJLNKBOA { static constexpr ::std::uintptr_t rva = 0xD4BFB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJOOJLNKBOA"; using Fn = Fn_CJOOJLNKBOA; };
    static ::RPG::Client::ChimeraDuelChimeraData* CJOOJLNKBOA(::JJKIGLIJCPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGFIPOLGDG_CJOOJLNKBOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraData* (*)(::JJKIGLIJCPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGFIPOLGDG_CJOOJLNKBOA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANAGAHONMKO = ::RPG::Client::IChimeraDuelSkillData* (*)(::APLFCCFDGEG*, const ::MethodInfo*);
    struct Hook_ANAGAHONMKO { static constexpr ::std::uintptr_t rva = 0xD4BFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANAGAHONMKO"; using Fn = Fn_ANAGAHONMKO; };
    static ::RPG::Client::IChimeraDuelSkillData* ANAGAHONMKO(::APLFCCFDGEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGFIPOLGDG_ANAGAHONMKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelSkillData* (*)(::APLFCCFDGEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGFIPOLGDG_ANAGAHONMKO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FEHBFBCBPDI = ::Il2CppList<::System::UInt32>* (*)(::KAKADGHNMFK*, ::LMJPODEEGKK*, const ::MethodInfo*);
    struct Hook_FEHBFBCBPDI { static constexpr ::std::uintptr_t rva = 0xD4BFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEHBFBCBPDI"; using Fn = Fn_FEHBFBCBPDI; };
    static ::Il2CppList<::System::UInt32>* FEHBFBCBPDI(::KAKADGHNMFK* a1, ::LMJPODEEGKK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POGFIPOLGDG_FEHBFBCBPDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::KAKADGHNMFK*, ::LMJPODEEGKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POGFIPOLGDG_FEHBFBCBPDI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POGFIPOLGDG) == 0x10, "POGFIPOLGDG size mismatch");
UNITYSDK_DIAG_POP
