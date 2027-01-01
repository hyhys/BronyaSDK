#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLPEDLAFEEB_CTOR_OFFSET UNITYSDK_OFFSET(0xED6A2B0)
#define CLPEDLAFEEB_KGOLGMKEBOI_OFFSET UNITYSDK_OFFSET(0xED6A3A0)
#define CLPEDLAFEEB_BCJMLLCADCH_OFFSET UNITYSDK_OFFSET(0xED6A440)

namespace offsets {
struct CLPEDLAFEEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85462u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCNNDHCLBPI = 0x10u;
    static constexpr ::std::size_t kField_FKMPGPCHLNL = 0x18u;
    static constexpr ::std::size_t kField_CGFKNIOKJAH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED6A2B0u;
    static constexpr ::std::uintptr_t kRva_KGOLGMKEBOI = 0xED6A3A0u;
    static constexpr ::std::uintptr_t kRva_BCJMLLCADCH = 0xED6A440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLPEDLAFEEB_TypeDefinitionIndex = 85462u;
#pragma pack(push, 1)
class CLPEDLAFEEB : public ::Il2CppObject {
public:
    using m_ProcessChallengeSettle_d_u_2 = ::CLPEDLAFEEB__m_ProcessChallengeSettle_d_u_2;
    using m_ProcessHouguMapSettle_d_u_1 = ::CLPEDLAFEEB__m_ProcessHouguMapSettle_d_u_1;
    ::MAMLJFHHHBN* GCNNDHCLBPI; // 0x10
    ::IBLLIBEANPO* FKMPGPCHLNL; // 0x18
    ::EBEHJBOGLII* CGFKNIOKJAH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MAMLJFHHHBN*, ::IBLLIBEANPO*, ::EBEHJBOGLII*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED6A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MAMLJFHHHBN* a1, ::IBLLIBEANPO* a2, ::EBEHJBOGLII* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPEDLAFEEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MAMLJFHHHBN*, ::IBLLIBEANPO*, ::EBEHJBOGLII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPEDLAFEEB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KGOLGMKEBOI = ::System::Collections::IEnumerator* (*)(void*, ::System::UInt32, ::RPG::GameCore::BattleResultState, const ::MethodInfo*);
    struct Hook_KGOLGMKEBOI { static constexpr ::std::uintptr_t rva = 0xED6A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGOLGMKEBOI"; using Fn = Fn_KGOLGMKEBOI; };
    ::System::Collections::IEnumerator* KGOLGMKEBOI(::System::UInt32 a1, ::RPG::GameCore::BattleResultState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPEDLAFEEB_KGOLGMKEBOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::UInt32, ::RPG::GameCore::BattleResultState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPEDLAFEEB_KGOLGMKEBOI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BCJMLLCADCH = ::System::Collections::IEnumerator* (*)(void*, ::System::UInt32, ::RPG::GameCore::BattleResultState, const ::MethodInfo*);
    struct Hook_BCJMLLCADCH { static constexpr ::std::uintptr_t rva = 0xED6A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCJMLLCADCH"; using Fn = Fn_BCJMLLCADCH; };
    ::System::Collections::IEnumerator* BCJMLLCADCH(::System::UInt32 a1, ::RPG::GameCore::BattleResultState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPEDLAFEEB_BCJMLLCADCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::UInt32, ::RPG::GameCore::BattleResultState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPEDLAFEEB_BCJMLLCADCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLPEDLAFEEB) == 0x28, "CLPEDLAFEEB size mismatch");
static_assert(offsetof(CLPEDLAFEEB, GCNNDHCLBPI) == 0x10, "CLPEDLAFEEB.GCNNDHCLBPI offset mismatch");
static_assert(offsetof(CLPEDLAFEEB, FKMPGPCHLNL) == 0x18, "CLPEDLAFEEB.FKMPGPCHLNL offset mismatch");
static_assert(offsetof(CLPEDLAFEEB, CGFKNIOKJAH) == 0x20, "CLPEDLAFEEB.CGFKNIOKJAH offset mismatch");
UNITYSDK_DIAG_POP
