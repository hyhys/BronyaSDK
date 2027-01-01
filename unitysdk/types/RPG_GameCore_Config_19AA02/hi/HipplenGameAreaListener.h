#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_HIPPLENGAMEAREALISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F858710)
#define RPG_GAMECORE_HIPPLENGAMEAREALISTENER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8586E0)
#define RPG_GAMECORE_HIPPLENGAMEAREALISTENER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F858720)

namespace RPG::GameCore {
namespace offsets {
struct HipplenGameAreaListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22291u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnLoad = 0x18u;
    static constexpr ::std::size_t kField_OnUnload = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F858710u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8586E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F858720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenGameAreaListener_TypeDefinitionIndex = 22291u;
#pragma pack(push, 1)
class HipplenGameAreaListener : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnLoad; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnUnload; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F858710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENGAMEAREALISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENGAMEAREALISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenGameAreaListener**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8586E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenGameAreaListener** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENGAMEAREALISTENER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenGameAreaListener**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENGAMEAREALISTENER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenGameAreaListener*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F858720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenGameAreaListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENGAMEAREALISTENER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenGameAreaListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENGAMEAREALISTENER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenGameAreaListener) == 0x28, "HipplenGameAreaListener size mismatch");
static_assert(offsetof(HipplenGameAreaListener, OnLoad) == 0x18, "HipplenGameAreaListener.OnLoad offset mismatch");
static_assert(offsetof(HipplenGameAreaListener, OnUnload) == 0x20, "HipplenGameAreaListener.OnUnload offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
