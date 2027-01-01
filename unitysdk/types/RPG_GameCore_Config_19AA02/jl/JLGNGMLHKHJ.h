#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsSwitchUI3DLimaoType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define JLGNGMLHKHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0C0AA0)
#define JLGNGMLHKHJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0C0A70)
#define JLGNGMLHKHJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0C0AB0)

namespace offsets {
struct JLGNGMLHKHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10552u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBDKDPNPCDI = 0x18u;
    static constexpr ::std::size_t kField_AFKFBFDBJCM = 0x20u;
    static constexpr ::std::size_t kField_EIAFAKDMGBO = 0x28u;
    static constexpr ::std::size_t kField_DKCCEPAGPDB = 0x30u;
    static constexpr ::std::size_t kField_JCJDLNJONMO = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0C0AA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0C0A70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0C0AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLGNGMLHKHJ_TypeDefinitionIndex = 10552u;
#pragma pack(push, 1)
class JLGNGMLHKHJ : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::UInt32>* JBDKDPNPCDI; // 0x18
    ::Il2CppArray<::System::UInt32>* AFKFBFDBJCM; // 0x20
    ::Il2CppArray<::System::UInt32>* EIAFAKDMGBO; // 0x28
    ::RPG::Client::LimaoNewsSwitchUI3DLimaoType DKCCEPAGPDB; // 0x30
    ::System::Boolean JCJDLNJONMO; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0C0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGNGMLHKHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGNGMLHKHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JLGNGMLHKHJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0C0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JLGNGMLHKHJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGNGMLHKHJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JLGNGMLHKHJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGNGMLHKHJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JLGNGMLHKHJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0C0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JLGNGMLHKHJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGNGMLHKHJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JLGNGMLHKHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGNGMLHKHJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLGNGMLHKHJ) == 0x38, "JLGNGMLHKHJ size mismatch");
static_assert(offsetof(JLGNGMLHKHJ, JBDKDPNPCDI) == 0x18, "JLGNGMLHKHJ.JBDKDPNPCDI offset mismatch");
static_assert(offsetof(JLGNGMLHKHJ, AFKFBFDBJCM) == 0x20, "JLGNGMLHKHJ.AFKFBFDBJCM offset mismatch");
static_assert(offsetof(JLGNGMLHKHJ, EIAFAKDMGBO) == 0x28, "JLGNGMLHKHJ.EIAFAKDMGBO offset mismatch");
static_assert(offsetof(JLGNGMLHKHJ, DKCCEPAGPDB) == 0x30, "JLGNGMLHKHJ.DKCCEPAGPDB offset mismatch");
static_assert(offsetof(JLGNGMLHKHJ, JCJDLNJONMO) == 0x34, "JLGNGMLHKHJ.JCJDLNJONMO offset mismatch");
UNITYSDK_DIAG_POP
