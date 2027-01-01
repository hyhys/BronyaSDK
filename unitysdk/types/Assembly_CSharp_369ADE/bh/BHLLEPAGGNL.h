#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHLLEPAGGNL_FHMHFKCILOI_OFFSET UNITYSDK_OFFSET(0xC537F80)
#define BHLLEPAGGNL_EONDAJLHHDJ_OFFSET UNITYSDK_OFFSET(0xC538020)
#define BHLLEPAGGNL_OOBEFAFLDAF_OFFSET UNITYSDK_OFFSET(0xC5380C0)
#define BHLLEPAGGNL_GBEPLHHEKPO_OFFSET UNITYSDK_OFFSET(0xC538160)
#define BHLLEPAGGNL_AHNFFPBKHGO_OFFSET UNITYSDK_OFFSET(0xC538200)
#define BHLLEPAGGNL_CKMECGOBMDC_OFFSET UNITYSDK_OFFSET(0xC5382A0)
#define BHLLEPAGGNL_CKMECGOBMDC_OFFSET_2 UNITYSDK_OFFSET(0xC538360)
#define BHLLEPAGGNL_NNJLOEEHJPF_OFFSET UNITYSDK_OFFSET(0xC5385D0)
#define BHLLEPAGGNL_NNJLOEEHJPF_OFFSET_2 UNITYSDK_OFFSET(0xC538690)
#define BHLLEPAGGNL_APFIBFBIGMG_OFFSET UNITYSDK_OFFSET(0xC538450)

namespace offsets {
struct BHLLEPAGGNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61814u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FHMHFKCILOI = 0xC537F80u;
    static constexpr ::std::uintptr_t kRva_EONDAJLHHDJ = 0xC538020u;
    static constexpr ::std::uintptr_t kRva_OOBEFAFLDAF = 0xC5380C0u;
    static constexpr ::std::uintptr_t kRva_GBEPLHHEKPO = 0xC538160u;
    static constexpr ::std::uintptr_t kRva_AHNFFPBKHGO = 0xC538200u;
    static constexpr ::std::uintptr_t kRva_CKMECGOBMDC = 0xC5382A0u;
    static constexpr ::std::uintptr_t kRva_CKMECGOBMDC_2 = 0xC538360u;
    static constexpr ::std::uintptr_t kRva_NNJLOEEHJPF = 0xC5385D0u;
    static constexpr ::std::uintptr_t kRva_NNJLOEEHJPF_2 = 0xC538690u;
    static constexpr ::std::uintptr_t kRva_APFIBFBIGMG = 0xC538450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHLLEPAGGNL_TypeDefinitionIndex = 61814u;
#pragma pack(push, 1)
class BHLLEPAGGNL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FHMHFKCILOI = ::RPG::Client::LuaUIController* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_FHMHFKCILOI { static constexpr ::std::uintptr_t rva = 0xC537F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHMHFKCILOI"; using Fn = Fn_FHMHFKCILOI; };
    static ::RPG::Client::LuaUIController* FHMHFKCILOI(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLLEPAGGNL_FHMHFKCILOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLLEPAGGNL_FHMHFKCILOI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EONDAJLHHDJ = ::RPG::Client::LuaUIController* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_EONDAJLHHDJ { static constexpr ::std::uintptr_t rva = 0xC538020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EONDAJLHHDJ"; using Fn = Fn_EONDAJLHHDJ; };
    static ::RPG::Client::LuaUIController* EONDAJLHHDJ(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLLEPAGGNL_EONDAJLHHDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLLEPAGGNL_EONDAJLHHDJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OOBEFAFLDAF = ::RPG::Client::LuaUIController* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_OOBEFAFLDAF { static constexpr ::std::uintptr_t rva = 0xC5380C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOBEFAFLDAF"; using Fn = Fn_OOBEFAFLDAF; };
    static ::RPG::Client::LuaUIController* OOBEFAFLDAF(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLLEPAGGNL_OOBEFAFLDAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLLEPAGGNL_OOBEFAFLDAF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GBEPLHHEKPO = ::System::Boolean (*)(::System::UInt32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GBEPLHHEKPO { static constexpr ::std::uintptr_t rva = 0xC538160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBEPLHHEKPO"; using Fn = Fn_GBEPLHHEKPO; };
    static ::System::Boolean GBEPLHHEKPO(::System::UInt32 a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLLEPAGGNL_GBEPLHHEKPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLLEPAGGNL_GBEPLHHEKPO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AHNFFPBKHGO = ::System::Boolean (*)(::RPG::GameCore::GotoType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AHNFFPBKHGO { static constexpr ::std::uintptr_t rva = 0xC538200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHNFFPBKHGO"; using Fn = Fn_AHNFFPBKHGO; };
    static ::System::Boolean AHNFFPBKHGO(::RPG::GameCore::GotoType a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLLEPAGGNL_AHNFFPBKHGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GotoType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLLEPAGGNL_AHNFFPBKHGO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CKMECGOBMDC = ::System::Boolean (*)(::System::UInt32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CKMECGOBMDC { static constexpr ::std::uintptr_t rva = 0xC5382A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKMECGOBMDC"; using Fn = Fn_CKMECGOBMDC; };
    static ::System::Boolean CKMECGOBMDC(::System::UInt32 a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLLEPAGGNL_CKMECGOBMDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLLEPAGGNL_CKMECGOBMDC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CKMECGOBMDC_2 = ::System::Boolean (*)(::System::UInt32, ::System::String**, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CKMECGOBMDC_2 { static constexpr ::std::uintptr_t rva = 0xC538360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKMECGOBMDC"; using Fn = Fn_CKMECGOBMDC_2; };
    static ::System::Boolean CKMECGOBMDC_2(::System::UInt32 a1, ::System::String** a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLLEPAGGNL_CKMECGOBMDC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::String**, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLLEPAGGNL_CKMECGOBMDC_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NNJLOEEHJPF = ::System::Boolean (*)(::RPG::GameCore::GotoType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_NNJLOEEHJPF { static constexpr ::std::uintptr_t rva = 0xC5385D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNJLOEEHJPF"; using Fn = Fn_NNJLOEEHJPF; };
    static ::System::Boolean NNJLOEEHJPF(::RPG::GameCore::GotoType a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLLEPAGGNL_NNJLOEEHJPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GotoType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLLEPAGGNL_NNJLOEEHJPF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NNJLOEEHJPF_2 = ::System::Boolean (*)(::RPG::GameCore::GotoType, ::System::String**, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_NNJLOEEHJPF_2 { static constexpr ::std::uintptr_t rva = 0xC538690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNJLOEEHJPF"; using Fn = Fn_NNJLOEEHJPF_2; };
    static ::System::Boolean NNJLOEEHJPF_2(::RPG::GameCore::GotoType a1, ::System::String** a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLLEPAGGNL_NNJLOEEHJPF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GotoType, ::System::String**, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLLEPAGGNL_NNJLOEEHJPF_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_APFIBFBIGMG = ::System::String* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_APFIBFBIGMG { static constexpr ::std::uintptr_t rva = 0xC538450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APFIBFBIGMG"; using Fn = Fn_APFIBFBIGMG; };
    static ::System::String* APFIBFBIGMG(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHLLEPAGGNL_APFIBFBIGMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHLLEPAGGNL_APFIBFBIGMG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHLLEPAGGNL) == 0x10, "BHLLEPAGGNL size mismatch");
UNITYSDK_DIAG_POP
