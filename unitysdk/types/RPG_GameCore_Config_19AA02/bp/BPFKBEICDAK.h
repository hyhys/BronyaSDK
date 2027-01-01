#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BPFKBEICDAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA24B30)
#define BPFKBEICDAK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA24AF0)
#define BPFKBEICDAK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA24B40)

namespace offsets {
struct BPFKBEICDAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24335u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x18u;
    static constexpr ::std::size_t kField_AALPICLABCO = 0x1Cu;
    static constexpr ::std::size_t kField_PJHMJKEIGOA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA24B30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA24AF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA24B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPFKBEICDAK_TypeDefinitionIndex = 24335u;
#pragma pack(push, 1)
class BPFKBEICDAK : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean GNDCCBNILML; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 AALPICLABCO; // 0x1C
    ::RPG::Client::TextID PJHMJKEIGOA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA24B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFKBEICDAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFKBEICDAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BPFKBEICDAK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA24AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BPFKBEICDAK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFKBEICDAK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BPFKBEICDAK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFKBEICDAK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BPFKBEICDAK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA24B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BPFKBEICDAK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPFKBEICDAK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BPFKBEICDAK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPFKBEICDAK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPFKBEICDAK) == 0x30, "BPFKBEICDAK size mismatch");
static_assert(offsetof(BPFKBEICDAK, GNDCCBNILML) == 0x18, "BPFKBEICDAK.GNDCCBNILML offset mismatch");
static_assert(offsetof(BPFKBEICDAK, AALPICLABCO) == 0x1C, "BPFKBEICDAK.AALPICLABCO offset mismatch");
static_assert(offsetof(BPFKBEICDAK, PJHMJKEIGOA) == 0x20, "BPFKBEICDAK.PJHMJKEIGOA offset mismatch");
UNITYSDK_DIAG_POP
