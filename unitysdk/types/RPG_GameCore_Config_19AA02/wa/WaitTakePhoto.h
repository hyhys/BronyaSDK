#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITTAKEPHOTO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD5F6F0)
#define RPG_GAMECORE_WAITTAKEPHOTO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD5F6B0)
#define RPG_GAMECORE_WAITTAKEPHOTO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD5F700)

namespace RPG::GameCore {
namespace offsets {
struct WaitTakePhoto_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23223u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnShot = 0x18u;
    static constexpr ::std::size_t kField_IsLoop = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD5F6F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD5F6B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD5F700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitTakePhoto_TypeDefinitionIndex = 23223u;
#pragma pack(push, 1)
class WaitTakePhoto : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnShot; // 0x18
    ::System::Boolean IsLoop; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD5F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITTAKEPHOTO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITTAKEPHOTO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTakePhoto**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD5F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitTakePhoto** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITTAKEPHOTO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTakePhoto**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITTAKEPHOTO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTakePhoto*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD5F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitTakePhoto* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITTAKEPHOTO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTakePhoto*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITTAKEPHOTO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitTakePhoto) == 0x28, "WaitTakePhoto size mismatch");
static_assert(offsetof(WaitTakePhoto, OnShot) == 0x18, "WaitTakePhoto.OnShot offset mismatch");
static_assert(offsetof(WaitTakePhoto, IsLoop) == 0x20, "WaitTakePhoto.IsLoop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
