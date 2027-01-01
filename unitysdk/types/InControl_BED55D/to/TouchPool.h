#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_TOUCHPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA23EF0)
#define INCONTROL_TOUCHPOOL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DA21D50)
#define INCONTROL_TOUCHPOOL_FINDORCREATETOUCH_OFFSET UNITYSDK_OFFSET(0x1DA21E90)
#define INCONTROL_TOUCHPOOL_FINDTOUCH_OFFSET UNITYSDK_OFFSET(0x1DA22B80)
#define INCONTROL_TOUCHPOOL_NEWTOUCH_OFFSET UNITYSDK_OFFSET(0x1DA24090)
#define INCONTROL_TOUCHPOOL_FREETOUCH_OFFSET UNITYSDK_OFFSET(0x1DA24130)
#define INCONTROL_TOUCHPOOL_FREEENDEDTOUCHES_OFFSET UNITYSDK_OFFSET(0x1DA21D60)

namespace InControl {
namespace offsets {
struct TouchPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42524u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_freeTouches = 0x10u;
    static constexpr ::std::size_t kField_Touches = 0x18u;
    static constexpr ::std::size_t kField_usedTouches = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA23EF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DA21D50u;
    static constexpr ::std::uintptr_t kRva_FindOrCreateTouch = 0x1DA21E90u;
    static constexpr ::std::uintptr_t kRva_FindTouch = 0x1DA22B80u;
    static constexpr ::std::uintptr_t kRva_NewTouch = 0x1DA24090u;
    static constexpr ::std::uintptr_t kRva_FreeTouch = 0x1DA24130u;
    static constexpr ::std::uintptr_t kRva_FreeEndedTouches = 0x1DA21D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TouchPool_TypeDefinitionIndex = 42524u;
#pragma pack(push, 1)
class TouchPool : public ::Il2CppObject {
public:
    ::Il2CppList<::InControl::Touch*>* freeTouches; // 0x10
    ::Il2CppObject* Touches; // 0x18
    ::Il2CppList<::InControl::Touch*>* usedTouches; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA23EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHPOOL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DA21D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHPOOL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHPOOL_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindOrCreateTouch = ::InControl::Touch* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindOrCreateTouch { static constexpr ::std::uintptr_t rva = 0x1DA21E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindOrCreateTouch"; using Fn = Fn_FindOrCreateTouch; };
    ::InControl::Touch* FindOrCreateTouch(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHPOOL_FINDORCREATETOUCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::Touch* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHPOOL_FINDORCREATETOUCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindTouch = ::InControl::Touch* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindTouch { static constexpr ::std::uintptr_t rva = 0x1DA22B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTouch"; using Fn = Fn_FindTouch; };
    ::InControl::Touch* FindTouch(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHPOOL_FINDTOUCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::Touch* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHPOOL_FINDTOUCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NewTouch = ::InControl::Touch* (*)(void*, const ::MethodInfo*);
    struct Hook_NewTouch { static constexpr ::std::uintptr_t rva = 0x1DA24090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewTouch"; using Fn = Fn_NewTouch; };
    ::InControl::Touch* NewTouch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHPOOL_NEWTOUCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::Touch* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHPOOL_NEWTOUCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FreeTouch = ::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*);
    struct Hook_FreeTouch { static constexpr ::std::uintptr_t rva = 0x1DA24130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeTouch"; using Fn = Fn_FreeTouch; };
    ::System::Void FreeTouch(::InControl::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHPOOL_FREETOUCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHPOOL_FREETOUCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FreeEndedTouches = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FreeEndedTouches { static constexpr ::std::uintptr_t rva = 0x1DA21D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreeEndedTouches"; using Fn = Fn_FreeEndedTouches; };
    ::System::Void FreeEndedTouches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHPOOL_FREEENDEDTOUCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHPOOL_FREEENDEDTOUCHES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TouchPool) == 0x28, "TouchPool size mismatch");
static_assert(offsetof(TouchPool, freeTouches) == 0x10, "TouchPool.freeTouches offset mismatch");
static_assert(offsetof(TouchPool, Touches) == 0x18, "TouchPool.Touches offset mismatch");
static_assert(offsetof(TouchPool, usedTouches) == 0x20, "TouchPool.usedTouches offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
