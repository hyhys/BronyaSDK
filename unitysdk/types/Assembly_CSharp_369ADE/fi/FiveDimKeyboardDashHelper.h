#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0xE871E10)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_GET_MOUSEX_OFFSET UNITYSDK_OFFSET(0xE871D70)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_SET_MOUSEX_OFFSET UNITYSDK_OFFSET(0xE871D80)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_GET_MOUSEY_OFFSET UNITYSDK_OFFSET(0xE871D90)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_SET_MOUSEY_OFFSET UNITYSDK_OFFSET(0xE871DA0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_FETCHMOUSEAXISDELTA_OFFSET UNITYSDK_OFFSET(0xE871DB0)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimKeyboardDashHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80789u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MouseY_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MouseX_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE871E10u;
    static constexpr ::std::uintptr_t kRva_get_MouseX = 0xE871D70u;
    static constexpr ::std::uintptr_t kRva_set_MouseX = 0xE871D80u;
    static constexpr ::std::uintptr_t kRva_get_MouseY = 0xE871D90u;
    static constexpr ::std::uintptr_t kRva_set_MouseY = 0xE871DA0u;
    static constexpr ::std::uintptr_t kRva_FetchMouseAxisDelta = 0xE871DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimKeyboardDashHelper_TypeDefinitionIndex = 80789u;
#pragma pack(push, 1)
class FiveDimKeyboardDashHelper : public ::Il2CppObject {
public:
    ::System::Single m_MouseY_k_u_BackingField; // 0x10
    ::System::Single m_MouseX_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE871E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MouseX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MouseX { static constexpr ::std::uintptr_t rva = 0xE871D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MouseX"; using Fn = Fn_get_MouseX; };
    ::System::Single get_MouseX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_GET_MOUSEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_GET_MOUSEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MouseX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MouseX { static constexpr ::std::uintptr_t rva = 0xE871D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MouseX"; using Fn = Fn_set_MouseX; };
    ::System::Void set_MouseX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_SET_MOUSEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_SET_MOUSEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MouseY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MouseY { static constexpr ::std::uintptr_t rva = 0xE871D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MouseY"; using Fn = Fn_get_MouseY; };
    ::System::Single get_MouseY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_GET_MOUSEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_GET_MOUSEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MouseY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MouseY { static constexpr ::std::uintptr_t rva = 0xE871DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MouseY"; using Fn = Fn_set_MouseY; };
    ::System::Void set_MouseY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_SET_MOUSEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_SET_MOUSEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FetchMouseAxisDelta = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FetchMouseAxisDelta { static constexpr ::std::uintptr_t rva = 0xE871DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchMouseAxisDelta"; using Fn = Fn_FetchMouseAxisDelta; };
    ::System::Void FetchMouseAxisDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_FETCHMOUSEAXISDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMKEYBOARDDASHHELPER_FETCHMOUSEAXISDELTA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimKeyboardDashHelper) == 0x18, "FiveDimKeyboardDashHelper size mismatch");
static_assert(offsetof(FiveDimKeyboardDashHelper, m_MouseY_k_u_BackingField) == 0x10, "FiveDimKeyboardDashHelper.m_MouseY_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimKeyboardDashHelper, m_MouseX_k_u_BackingField) == 0x14, "FiveDimKeyboardDashHelper.m_MouseX_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
