#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLMODIOCPAF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BA0E0)
#define PLMODIOCPAF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E7BA250)
#define PLMODIOCPAF_GET_RANDSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7BA370)
#define PLMODIOCPAF_SET_RANDSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7BA380)
#define PLMODIOCPAF_GET_PHYSICS2DSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7BA390)
#define PLMODIOCPAF_SET_PHYSICS2DSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7BA3A0)
#define PLMODIOCPAF_GET_INPUTSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7BA3B0)
#define PLMODIOCPAF_SET_INPUTSERVICE_OFFSET UNITYSDK_OFFSET(0x1E7BA3C0)
#define PLMODIOCPAF_GET_AISERVICE_OFFSET UNITYSDK_OFFSET(0x1E7BA3D0)
#define PLMODIOCPAF_SET_AISERVICE_OFFSET UNITYSDK_OFFSET(0x1E7BA3E0)
#define PLMODIOCPAF_GHDIJCNKKOM_OFFSET UNITYSDK_OFFSET(0x1E7BA3F0)
#define PLMODIOCPAF_GET_INSTANCECLIENT_OFFSET UNITYSDK_OFFSET(0x1E7BA400)
#define PLMODIOCPAF_SET_INSTANCECLIENT_OFFSET UNITYSDK_OFFSET(0x1E7BA410)

namespace offsets {
struct PLMODIOCPAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38707u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AIService_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_InputService_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RandService_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Physics2DService_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_InstanceClient_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7BA0E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E7BA250u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_RandService = 0x1E7BA370u;
    static constexpr ::std::uintptr_t kRva_set_RandService = 0x1E7BA380u;
    static constexpr ::std::uintptr_t kRva_get_Physics2DService = 0x1E7BA390u;
    static constexpr ::std::uintptr_t kRva_set_Physics2DService = 0x1E7BA3A0u;
    static constexpr ::std::uintptr_t kRva_get_InputService = 0x1E7BA3B0u;
    static constexpr ::std::uintptr_t kRva_set_InputService = 0x1E7BA3C0u;
    static constexpr ::std::uintptr_t kRva_get_AIService = 0x1E7BA3D0u;
    static constexpr ::std::uintptr_t kRva_set_AIService = 0x1E7BA3E0u;
    static constexpr ::std::uintptr_t kRva_GHDIJCNKKOM = 0x1E7BA3F0u;
    static constexpr ::std::uintptr_t kRva_get_InstanceClient = 0x1E7BA400u;
    static constexpr ::std::uintptr_t kRva_set_InstanceClient = 0x1E7BA410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLMODIOCPAF_TypeDefinitionIndex = 38707u;
#pragma pack(push, 1)
class PLMODIOCPAF : public ::Il2CppObject {
public:
    ::IMJMDIHPJMM* m_AIService_k_u_BackingField; // 0x10
    ::PNGAOEKBINJ* m_InputService_k_u_BackingField; // 0x18
    ::OCCHJLMKMFL* m_RandService_k_u_BackingField; // 0x20
    ::Il2CppObject* m_Physics2DService_k_u_BackingField; // 0x28
    ::JKKOAAANPGL* m_InstanceClient_k_u_BackingField; // 0x30
    ::MOGEAODEJOD* EEFMDEHLLFI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JKKOAAANPGL*, ::MOGEAODEJOD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7BA0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JKKOAAANPGL* a1, ::MOGEAODEJOD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMODIOCPAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JKKOAAANPGL*, ::MOGEAODEJOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMODIOCPAF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E7BA250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMODIOCPAF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMODIOCPAF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_RandService = ::OCCHJLMKMFL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandService { static constexpr ::std::uintptr_t rva = 0x1E7BA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandService"; using Fn = Fn_get_RandService; };
    ::OCCHJLMKMFL* get_RandService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMODIOCPAF_GET_RANDSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCCHJLMKMFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMODIOCPAF_GET_RANDSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RandService = ::System::Void (*)(void*, ::OCCHJLMKMFL*, const ::MethodInfo*);
    struct Hook_set_RandService { static constexpr ::std::uintptr_t rva = 0x1E7BA380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RandService"; using Fn = Fn_set_RandService; };
    ::System::Void set_RandService(::OCCHJLMKMFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMODIOCPAF_SET_RANDSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCCHJLMKMFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMODIOCPAF_SET_RANDSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Physics2DService = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Physics2DService { static constexpr ::std::uintptr_t rva = 0x1E7BA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Physics2DService"; using Fn = Fn_get_Physics2DService; };
    ::Il2CppObject* get_Physics2DService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMODIOCPAF_GET_PHYSICS2DSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMODIOCPAF_GET_PHYSICS2DSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Physics2DService = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Physics2DService { static constexpr ::std::uintptr_t rva = 0x1E7BA3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Physics2DService"; using Fn = Fn_set_Physics2DService; };
    ::System::Void set_Physics2DService(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMODIOCPAF_SET_PHYSICS2DSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMODIOCPAF_SET_PHYSICS2DSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InputService = ::PNGAOEKBINJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputService { static constexpr ::std::uintptr_t rva = 0x1E7BA3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputService"; using Fn = Fn_get_InputService; };
    ::PNGAOEKBINJ* get_InputService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMODIOCPAF_GET_INPUTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNGAOEKBINJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMODIOCPAF_GET_INPUTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InputService = ::System::Void (*)(void*, ::PNGAOEKBINJ*, const ::MethodInfo*);
    struct Hook_set_InputService { static constexpr ::std::uintptr_t rva = 0x1E7BA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InputService"; using Fn = Fn_set_InputService; };
    ::System::Void set_InputService(::PNGAOEKBINJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMODIOCPAF_SET_INPUTSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNGAOEKBINJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMODIOCPAF_SET_INPUTSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AIService = ::IMJMDIHPJMM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AIService { static constexpr ::std::uintptr_t rva = 0x1E7BA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AIService"; using Fn = Fn_get_AIService; };
    ::IMJMDIHPJMM* get_AIService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMODIOCPAF_GET_AISERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMJMDIHPJMM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMODIOCPAF_GET_AISERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AIService = ::System::Void (*)(void*, ::IMJMDIHPJMM*, const ::MethodInfo*);
    struct Hook_set_AIService { static constexpr ::std::uintptr_t rva = 0x1E7BA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AIService"; using Fn = Fn_set_AIService; };
    ::System::Void set_AIService(::IMJMDIHPJMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMODIOCPAF_SET_AISERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMJMDIHPJMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMODIOCPAF_SET_AISERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHDIJCNKKOM = ::MOGEAODEJOD* (*)(void*, const ::MethodInfo*);
    struct Hook_GHDIJCNKKOM { static constexpr ::std::uintptr_t rva = 0x1E7BA3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDIJCNKKOM"; using Fn = Fn_GHDIJCNKKOM; };
    ::MOGEAODEJOD* GHDIJCNKKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMODIOCPAF_GHDIJCNKKOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOGEAODEJOD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMODIOCPAF_GHDIJCNKKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InstanceClient = ::JKKOAAANPGL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceClient { static constexpr ::std::uintptr_t rva = 0x1E7BA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceClient"; using Fn = Fn_get_InstanceClient; };
    ::JKKOAAANPGL* get_InstanceClient(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMODIOCPAF_GET_INSTANCECLIENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JKKOAAANPGL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMODIOCPAF_GET_INSTANCECLIENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceClient = ::System::Void (*)(void*, ::JKKOAAANPGL*, const ::MethodInfo*);
    struct Hook_set_InstanceClient { static constexpr ::std::uintptr_t rva = 0x1E7BA410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceClient"; using Fn = Fn_set_InstanceClient; };
    ::System::Void set_InstanceClient(::JKKOAAANPGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLMODIOCPAF_SET_INSTANCECLIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JKKOAAANPGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLMODIOCPAF_SET_INSTANCECLIENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLMODIOCPAF) == 0x40, "PLMODIOCPAF size mismatch");
static_assert(offsetof(PLMODIOCPAF, m_AIService_k_u_BackingField) == 0x10, "PLMODIOCPAF.m_AIService_k_u_BackingField offset mismatch");
static_assert(offsetof(PLMODIOCPAF, m_InputService_k_u_BackingField) == 0x18, "PLMODIOCPAF.m_InputService_k_u_BackingField offset mismatch");
static_assert(offsetof(PLMODIOCPAF, m_RandService_k_u_BackingField) == 0x20, "PLMODIOCPAF.m_RandService_k_u_BackingField offset mismatch");
static_assert(offsetof(PLMODIOCPAF, m_Physics2DService_k_u_BackingField) == 0x28, "PLMODIOCPAF.m_Physics2DService_k_u_BackingField offset mismatch");
static_assert(offsetof(PLMODIOCPAF, m_InstanceClient_k_u_BackingField) == 0x30, "PLMODIOCPAF.m_InstanceClient_k_u_BackingField offset mismatch");
static_assert(offsetof(PLMODIOCPAF, EEFMDEHLLFI) == 0x38, "PLMODIOCPAF.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
