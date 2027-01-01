#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define OFCMIIFENGK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F303350)
#define OFCMIIFENGK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F303320)
#define OFCMIIFENGK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F303360)

namespace offsets {
struct OFCMIIFENGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10498u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KEHEFLHCENE = 0x18u;
    static constexpr ::std::size_t kField_FENLJGPOGJP = 0x20u;
    static constexpr ::std::size_t kField_DIOGHCPEMMB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F303350u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F303320u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F303360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFCMIIFENGK_TypeDefinitionIndex = 10498u;
#pragma pack(push, 1)
class OFCMIIFENGK : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* KEHEFLHCENE; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FENLJGPOGJP; // 0x20
    ::System::Boolean DIOGHCPEMMB; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F303350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFCMIIFENGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFCMIIFENGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OFCMIIFENGK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F303320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OFCMIIFENGK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFCMIIFENGK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OFCMIIFENGK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFCMIIFENGK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OFCMIIFENGK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F303360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OFCMIIFENGK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFCMIIFENGK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OFCMIIFENGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFCMIIFENGK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFCMIIFENGK) == 0x30, "OFCMIIFENGK size mismatch");
static_assert(offsetof(OFCMIIFENGK, KEHEFLHCENE) == 0x18, "OFCMIIFENGK.KEHEFLHCENE offset mismatch");
static_assert(offsetof(OFCMIIFENGK, FENLJGPOGJP) == 0x20, "OFCMIIFENGK.FENLJGPOGJP offset mismatch");
static_assert(offsetof(OFCMIIFENGK, DIOGHCPEMMB) == 0x28, "OFCMIIFENGK.DIOGHCPEMMB offset mismatch");
UNITYSDK_DIAG_POP
