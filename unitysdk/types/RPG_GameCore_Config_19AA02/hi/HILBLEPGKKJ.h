#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define HILBLEPGKKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF12680)
#define HILBLEPGKKJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF124D0)

namespace offsets {
struct HILBLEPGKKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17652u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEGLMLIAPBI = 0x10u;
    static constexpr ::std::size_t kField_LIHGDFGCPIC = 0x18u;
    static constexpr ::std::size_t kField_APAKCBFMCAB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF12680u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF124D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HILBLEPGKKJ_TypeDefinitionIndex = 17652u;
#pragma pack(push, 1)
class HILBLEPGKKJ : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::MarbleTaskConfig*>* NEGLMLIAPBI; // 0x10
    ::System::String* LIHGDFGCPIC; // 0x18
    ::System::Int32 APAKCBFMCAB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF12680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILBLEPGKKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILBLEPGKKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HILBLEPGKKJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF124D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HILBLEPGKKJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILBLEPGKKJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HILBLEPGKKJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILBLEPGKKJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HILBLEPGKKJ) == 0x28, "HILBLEPGKKJ size mismatch");
static_assert(offsetof(HILBLEPGKKJ, NEGLMLIAPBI) == 0x10, "HILBLEPGKKJ.NEGLMLIAPBI offset mismatch");
static_assert(offsetof(HILBLEPGKKJ, LIHGDFGCPIC) == 0x18, "HILBLEPGKKJ.LIHGDFGCPIC offset mismatch");
static_assert(offsetof(HILBLEPGKKJ, APAKCBFMCAB) == 0x20, "HILBLEPGKKJ.APAKCBFMCAB offset mismatch");
UNITYSDK_DIAG_POP
