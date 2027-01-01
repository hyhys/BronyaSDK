#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkObstructionOcclusion.h"

#define AKEMITTEROBSTRUCTIONOCCLUSION_CTOR_OFFSET UNITYSDK_OFFSET(0x21735D30)
#define AKEMITTEROBSTRUCTIONOCCLUSION_AWAKE_OFFSET UNITYSDK_OFFSET(0x217357B0)
#define AKEMITTEROBSTRUCTIONOCCLUSION_UPDATECURRENTLISTENERLIST_OFFSET UNITYSDK_OFFSET(0x217358B0)
#define AKEMITTEROBSTRUCTIONOCCLUSION_SETOBSTRUCTIONOCCLUSION_OFFSET UNITYSDK_OFFSET(0x21735BB0)

namespace offsets {
struct AkEmitterObstructionOcclusion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46819u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_gameObj = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21735D30u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x217357B0u;
    static constexpr ::std::uintptr_t kRva_UpdateCurrentListenerList = 0x217358B0u;
    static constexpr int kSlot_UpdateCurrentListenerList = 4;
    static constexpr ::std::uintptr_t kRva_SetObstructionOcclusion = 0x21735BB0u;
    static constexpr int kSlot_SetObstructionOcclusion = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkEmitterObstructionOcclusion_TypeDefinitionIndex = 46819u;
#pragma pack(push, 1)
class AkEmitterObstructionOcclusion : public ::AkObstructionOcclusion {
public:
    ::AkGameObj* m_gameObj; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21735D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEMITTEROBSTRUCTIONOCCLUSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEMITTEROBSTRUCTIONOCCLUSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x217357B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEMITTEROBSTRUCTIONOCCLUSION_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEMITTEROBSTRUCTIONOCCLUSION_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCurrentListenerList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCurrentListenerList { static constexpr ::std::uintptr_t rva = 0x217358B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UpdateCurrentListenerList"; using Fn = Fn_UpdateCurrentListenerList; };
    ::System::Void UpdateCurrentListenerList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEMITTEROBSTRUCTIONOCCLUSION_UPDATECURRENTLISTENERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEMITTEROBSTRUCTIONOCCLUSION_UPDATECURRENTLISTENERLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateCurrentListenerList() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetObstructionOcclusion = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetObstructionOcclusion { static constexpr ::std::uintptr_t rva = 0x21735BB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetObstructionOcclusion"; using Fn = Fn_SetObstructionOcclusion; };
    ::System::Void SetObstructionOcclusion(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKEMITTEROBSTRUCTIONOCCLUSION_SETOBSTRUCTIONOCCLUSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKEMITTEROBSTRUCTIONOCCLUSION_SETOBSTRUCTIONOCCLUSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetObstructionOcclusion(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkEmitterObstructionOcclusion) == 0x50, "AkEmitterObstructionOcclusion size mismatch");
static_assert(offsetof(AkEmitterObstructionOcclusion, m_gameObj) == 0x48, "AkEmitterObstructionOcclusion.m_gameObj offset mismatch");
UNITYSDK_DIAG_POP
