#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JLGAPJLCIKO_FOAJMOLJBCD_NCPDHJLBILO_OFFSET UNITYSDK_OFFSET(0x179B0)
#define JLGAPJLCIKO_FOAJMOLJBCD_NCPDHJLBILO_OFFSET_2 UNITYSDK_OFFSET(0x17A10)

namespace offsets {
struct JLGAPJLCIKO__FOAJMOLJBCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73878u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLBHMMODODO = 0x0u;
    static constexpr ::std::size_t kField_KCMAIIILAIK = 0xCu;
    static constexpr ::std::size_t kField_HBEFJBADODE = 0x18u;
    static constexpr ::std::size_t kField_LCAGNNCBDJG = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_NCPDHJLBILO = 0x179B0u;
    static constexpr ::std::uintptr_t kRva_NCPDHJLBILO_2 = 0x17A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLGAPJLCIKO__FOAJMOLJBCD_TypeDefinitionIndex = 73878u;
#pragma pack(push, 1)
struct JLGAPJLCIKO__FOAJMOLJBCD {
    ::UnityEngine::Vector3 GLBHMMODODO; // 0x0
    ::UnityEngine::Vector3 KCMAIIILAIK; // 0xC
    ::System::Int32 HBEFJBADODE; // 0x18
    ::System::Int32 LCAGNNCBDJG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NCPDHJLBILO = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NCPDHJLBILO { static constexpr ::std::uintptr_t rva = 0x179B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCPDHJLBILO"; using Fn = Fn_NCPDHJLBILO; };
    ::System::Boolean NCPDHJLBILO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGAPJLCIKO_FOAJMOLJBCD_NCPDHJLBILO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGAPJLCIKO_FOAJMOLJBCD_NCPDHJLBILO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCPDHJLBILO_2 = ::System::Boolean (*)(void*, ::JLGAPJLCIKO__FOAJMOLJBCD, const ::MethodInfo*);
    struct Hook_NCPDHJLBILO_2 { static constexpr ::std::uintptr_t rva = 0x17A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCPDHJLBILO"; using Fn = Fn_NCPDHJLBILO_2; };
    ::System::Boolean NCPDHJLBILO_2(::JLGAPJLCIKO__FOAJMOLJBCD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGAPJLCIKO_FOAJMOLJBCD_NCPDHJLBILO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JLGAPJLCIKO__FOAJMOLJBCD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGAPJLCIKO_FOAJMOLJBCD_NCPDHJLBILO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLGAPJLCIKO__FOAJMOLJBCD) == 0x20, "JLGAPJLCIKO__FOAJMOLJBCD size mismatch");
static_assert(offsetof(JLGAPJLCIKO__FOAJMOLJBCD, GLBHMMODODO) == 0x0, "JLGAPJLCIKO__FOAJMOLJBCD.GLBHMMODODO offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__FOAJMOLJBCD, KCMAIIILAIK) == 0xC, "JLGAPJLCIKO__FOAJMOLJBCD.KCMAIIILAIK offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__FOAJMOLJBCD, HBEFJBADODE) == 0x18, "JLGAPJLCIKO__FOAJMOLJBCD.HBEFJBADODE offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__FOAJMOLJBCD, LCAGNNCBDJG) == 0x1C, "JLGAPJLCIKO__FOAJMOLJBCD.LCAGNNCBDJG offset mismatch");
UNITYSDK_DIAG_POP
