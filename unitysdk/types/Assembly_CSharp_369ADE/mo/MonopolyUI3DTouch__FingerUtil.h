#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_CTOR_OFFSET UNITYSDK_OFFSET(0xECB7370)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_ADDFINGER_OFFSET UNITYSDK_OFFSET(0xECB6B80)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_REMOVEFINGER_OFFSET UNITYSDK_OFFSET(0xECB6CE0)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_GETFINGERNUM_OFFSET UNITYSDK_OFFSET(0xECB6E70)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_CONTAINFINGER_OFFSET UNITYSDK_OFFSET(0xECB6EC0)
#define RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_CLEAR_OFFSET UNITYSDK_OFFSET(0xECB6870)

namespace RPG::Client {
namespace offsets {
struct MonopolyUI3DTouch__FingerUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76154u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__fingerIDList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECB7370u;
    static constexpr ::std::uintptr_t kRva_AddFinger = 0xECB6B80u;
    static constexpr ::std::uintptr_t kRva_RemoveFinger = 0xECB6CE0u;
    static constexpr ::std::uintptr_t kRva_GetFingerNum = 0xECB6E70u;
    static constexpr ::std::uintptr_t kRva_ContainFinger = 0xECB6EC0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xECB6870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyUI3DTouch__FingerUtil_TypeDefinitionIndex = 76154u;
#pragma pack(push, 1)
class MonopolyUI3DTouch__FingerUtil : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* _fingerIDList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECB7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddFinger = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddFinger { static constexpr ::std::uintptr_t rva = 0xECB6B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFinger"; using Fn = Fn_AddFinger; };
    ::System::Boolean AddFinger(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_ADDFINGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_ADDFINGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveFinger = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveFinger { static constexpr ::std::uintptr_t rva = 0xECB6CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFinger"; using Fn = Fn_RemoveFinger; };
    ::System::Boolean RemoveFinger(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_REMOVEFINGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_REMOVEFINGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFingerNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFingerNum { static constexpr ::std::uintptr_t rva = 0xECB6E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFingerNum"; using Fn = Fn_GetFingerNum; };
    ::System::Int32 GetFingerNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_GETFINGERNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_GETFINGERNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ContainFinger = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ContainFinger { static constexpr ::std::uintptr_t rva = 0xECB6EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainFinger"; using Fn = Fn_ContainFinger; };
    ::System::Boolean ContainFinger(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_CONTAINFINGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_CONTAINFINGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xECB6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUI3DTOUCH_FINGERUTIL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyUI3DTouch__FingerUtil) == 0x18, "MonopolyUI3DTouch__FingerUtil size mismatch");
static_assert(offsetof(MonopolyUI3DTouch__FingerUtil, _fingerIDList) == 0x10, "MonopolyUI3DTouch__FingerUtil._fingerIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
