#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jh/JHPHMGHKGEN.h"

#define CCPFCJOHICG_CTOR_OFFSET UNITYSDK_OFFSET(0xDAD77D0)
#define CCPFCJOHICG_CCTOR_OFFSET UNITYSDK_OFFSET(0xDAD77E0)
#define CCPFCJOHICG_DCAJKPMEDDB_OFFSET UNITYSDK_OFFSET(0xDAD7710)

namespace offsets {
struct CCPFCJOHICG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51192u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOPEGKLDLLK = 0x18u;
    static constexpr ::std::uint32_t kStatic_PNAMDCHGGEH = 0x62050u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAD77D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDAD77E0u;
    static constexpr ::std::uintptr_t kRva_DCAJKPMEDDB = 0xDAD7710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCPFCJOHICG_TypeDefinitionIndex = 51192u;
#pragma pack(push, 1)
class CCPFCJOHICG : public ::JHPHMGHKGEN {
public:
    ::Il2CppObject* EOPEGKLDLLK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_PNAMDCHGGEH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CCPFCJOHICG_TypeDefinitionIndex, 0x62050u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAD77D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPFCJOHICG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPFCJOHICG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDAD77E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPFCJOHICG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPFCJOHICG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DCAJKPMEDDB = ::System::Void (*)(::System::Int64, ::System::Boolean, ::AGKHOGNMPMO*, const ::MethodInfo*);
    struct Hook_DCAJKPMEDDB { static constexpr ::std::uintptr_t rva = 0xDAD7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCAJKPMEDDB"; using Fn = Fn_DCAJKPMEDDB; };
    static ::System::Void DCAJKPMEDDB(::System::Int64 a1, ::System::Boolean a2, ::AGKHOGNMPMO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPFCJOHICG_DCAJKPMEDDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int64, ::System::Boolean, ::AGKHOGNMPMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPFCJOHICG_DCAJKPMEDDB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCPFCJOHICG) == 0x20, "CCPFCJOHICG size mismatch");
static_assert(offsetof(CCPFCJOHICG, EOPEGKLDLLK) == 0x18, "CCPFCJOHICG.EOPEGKLDLLK offset mismatch");
UNITYSDK_DIAG_POP
