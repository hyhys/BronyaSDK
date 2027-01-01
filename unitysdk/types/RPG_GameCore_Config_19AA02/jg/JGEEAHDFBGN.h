#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JGEEAHDFBGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0A2A50)
#define JGEEAHDFBGN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0A2A20)
#define JGEEAHDFBGN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0A2A60)

namespace offsets {
struct JGEEAHDFBGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20920u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBEPAIAFLHL = 0x18u;
    static constexpr ::std::size_t kField_JFNHKEKIDKJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0A2A50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0A2A20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0A2A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGEEAHDFBGN_TypeDefinitionIndex = 20920u;
#pragma pack(push, 1)
class JGEEAHDFBGN : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::Client::TextID KBEPAIAFLHL; // 0x18
    ::System::Boolean JFNHKEKIDKJ; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0A2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGEEAHDFBGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGEEAHDFBGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JGEEAHDFBGN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0A2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JGEEAHDFBGN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGEEAHDFBGN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JGEEAHDFBGN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGEEAHDFBGN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JGEEAHDFBGN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0A2A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JGEEAHDFBGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGEEAHDFBGN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JGEEAHDFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGEEAHDFBGN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGEEAHDFBGN) == 0x30, "JGEEAHDFBGN size mismatch");
static_assert(offsetof(JGEEAHDFBGN, KBEPAIAFLHL) == 0x18, "JGEEAHDFBGN.KBEPAIAFLHL offset mismatch");
static_assert(offsetof(JGEEAHDFBGN, JFNHKEKIDKJ) == 0x28, "JGEEAHDFBGN.JFNHKEKIDKJ offset mismatch");
UNITYSDK_DIAG_POP
