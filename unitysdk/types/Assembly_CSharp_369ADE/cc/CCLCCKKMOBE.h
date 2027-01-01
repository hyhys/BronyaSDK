#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"

#define CCLCCKKMOBE_CTOR_OFFSET UNITYSDK_OFFSET(0xDAD1C00)
#define CCLCCKKMOBE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDAD1C40)
#define CCLCCKKMOBE_OBOJEIPJBBJ_OFFSET UNITYSDK_OFFSET(0xDAD1CA0)
#define CCLCCKKMOBE_HPMKHIGKAKN_OFFSET UNITYSDK_OFFSET(0xDAD20E0)

namespace offsets {
struct CCLCCKKMOBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82686u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBLGADCPAHI = 0x10u;
    static constexpr ::std::size_t kField_KOIDLDFAKEP = 0x18u;
    static constexpr ::std::size_t kField_LPCDHEMDNEL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAD1C00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDAD1C40u;
    static constexpr ::std::uintptr_t kRva_OBOJEIPJBBJ = 0xDAD1CA0u;
    static constexpr ::std::uintptr_t kRva_HPMKHIGKAKN = 0xDAD20E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCLCCKKMOBE_TypeDefinitionIndex = 82686u;
#pragma pack(push, 1)
class CCLCCKKMOBE : public ::Il2CppObject {
public:
    ::EOKBDDNBFDN* MBLGADCPAHI; // 0x10
    ::OMALHIKKDIJ* KOIDLDFAKEP; // 0x18
    ::HKFPKFFNFLK LPCDHEMDNEL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMALHIKKDIJ*, ::EOKBDDNBFDN*, ::HKFPKFFNFLK, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAD1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMALHIKKDIJ* a1, ::EOKBDDNBFDN* a2, ::HKFPKFFNFLK a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCLCCKKMOBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMALHIKKDIJ*, ::EOKBDDNBFDN*, ::HKFPKFFNFLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCLCCKKMOBE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NAJJJACIAHJ* (*)(void*, ::RPG::GameCore::BangbooVsChenlingRoutineConfig*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDAD1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::NAJJJACIAHJ* BPLPBPMEODA(::RPG::GameCore::BangbooVsChenlingRoutineConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCLCCKKMOBE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAJJJACIAHJ* (*)(void*, ::RPG::GameCore::BangbooVsChenlingRoutineConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCLCCKKMOBE_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBOJEIPJBBJ = ::NAJJJACIAHJ* (*)(void*, ::RPG::GameCore::BangbooVsChenlingRoutineConfig*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OBOJEIPJBBJ { static constexpr ::std::uintptr_t rva = 0xDAD1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOJEIPJBBJ"; using Fn = Fn_OBOJEIPJBBJ; };
    ::NAJJJACIAHJ* OBOJEIPJBBJ(::RPG::GameCore::BangbooVsChenlingRoutineConfig* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCLCCKKMOBE_OBOJEIPJBBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAJJJACIAHJ* (*)(void*, ::RPG::GameCore::BangbooVsChenlingRoutineConfig*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCLCCKKMOBE_OBOJEIPJBBJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HPMKHIGKAKN = ::ADPGBBMIPHL* (*)(void*, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRoutineConfig*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HPMKHIGKAKN { static constexpr ::std::uintptr_t rva = 0xDAD20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPMKHIGKAKN"; using Fn = Fn_HPMKHIGKAKN; };
    ::ADPGBBMIPHL* HPMKHIGKAKN(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRoutineConfig*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCLCCKKMOBE_HPMKHIGKAKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADPGBBMIPHL* (*)(void*, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRoutineConfig*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCLCCKKMOBE_HPMKHIGKAKN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCLCCKKMOBE) == 0x78, "CCLCCKKMOBE size mismatch");
static_assert(offsetof(CCLCCKKMOBE, MBLGADCPAHI) == 0x10, "CCLCCKKMOBE.MBLGADCPAHI offset mismatch");
static_assert(offsetof(CCLCCKKMOBE, KOIDLDFAKEP) == 0x18, "CCLCCKKMOBE.KOIDLDFAKEP offset mismatch");
static_assert(offsetof(CCLCCKKMOBE, LPCDHEMDNEL) == 0x20, "CCLCCKKMOBE.LPCDHEMDNEL offset mismatch");
UNITYSDK_DIAG_POP
