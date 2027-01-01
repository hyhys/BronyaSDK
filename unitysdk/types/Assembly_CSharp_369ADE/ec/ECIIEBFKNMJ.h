#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECIIEBFKNMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x15228910)
#define ECIIEBFKNMJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15228D50)
#define ECIIEBFKNMJ_GET_LOGSERVICE_OFFSET UNITYSDK_OFFSET(0x15229090)
#define ECIIEBFKNMJ_SET_LOGSERVICE_OFFSET UNITYSDK_OFFSET(0x152290A0)
#define ECIIEBFKNMJ_GET_QUERYSERVICE_OFFSET UNITYSDK_OFFSET(0x152290B0)
#define ECIIEBFKNMJ_SET_QUERYSERVICE_OFFSET UNITYSDK_OFFSET(0x152290C0)
#define ECIIEBFKNMJ_GET_EFFECTSERVICE_OFFSET UNITYSDK_OFFSET(0x152290D0)
#define ECIIEBFKNMJ_SET_EFFECTSERVICE_OFFSET UNITYSDK_OFFSET(0x152290E0)
#define ECIIEBFKNMJ_GET_CHIMERADUELEVENTSERVICE_OFFSET UNITYSDK_OFFSET(0x152290F0)
#define ECIIEBFKNMJ_SET_CHIMERADUELEVENTSERVICE_OFFSET UNITYSDK_OFFSET(0x15229100)
#define ECIIEBFKNMJ_GET_ENTITYFACTORYSERVICE_OFFSET UNITYSDK_OFFSET(0x15229110)
#define ECIIEBFKNMJ_SET_ENTITYFACTORYSERVICE_OFFSET UNITYSDK_OFFSET(0x15229120)
#define ECIIEBFKNMJ_GET_MODIFYSERVICE_OFFSET UNITYSDK_OFFSET(0x15229130)
#define ECIIEBFKNMJ_SET_MODIFYSERVICE_OFFSET UNITYSDK_OFFSET(0x15229140)
#define ECIIEBFKNMJ_GET_RANDOMSERVICE_OFFSET UNITYSDK_OFFSET(0x15229150)
#define ECIIEBFKNMJ_SET_RANDOMSERVICE_OFFSET UNITYSDK_OFFSET(0x15229160)
#define ECIIEBFKNMJ_GET_VIEWSERVICE_OFFSET UNITYSDK_OFFSET(0x15229170)
#define ECIIEBFKNMJ_SET_VIEWSERVICE_OFFSET UNITYSDK_OFFSET(0x15229180)
#define ECIIEBFKNMJ_GET_DESTROYSERVICE_OFFSET UNITYSDK_OFFSET(0x15229190)
#define ECIIEBFKNMJ_SET_DESTROYSERVICE_OFFSET UNITYSDK_OFFSET(0x152291A0)
#define ECIIEBFKNMJ_GET_UIDSERVICE_OFFSET UNITYSDK_OFFSET(0x152291B0)
#define ECIIEBFKNMJ_SET_UIDSERVICE_OFFSET UNITYSDK_OFFSET(0x152291C0)

namespace offsets {
struct ECIIEBFKNMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81731u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LogService_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_ChimeraDuelEventService_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_ModifyService_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_DestroyService_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0xB0u;
    static constexpr ::std::size_t kField_m_EffectService_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_ViewService_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_RandomService_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_EntityFactoryService_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_m_UIDService_k_u_BackingField = 0xD8u;
    static constexpr ::std::size_t kField_m_QueryService_k_u_BackingField = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15228910u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x15228D50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_LogService = 0x15229090u;
    static constexpr ::std::uintptr_t kRva_set_LogService = 0x152290A0u;
    static constexpr ::std::uintptr_t kRva_get_QueryService = 0x152290B0u;
    static constexpr ::std::uintptr_t kRva_set_QueryService = 0x152290C0u;
    static constexpr ::std::uintptr_t kRva_get_EffectService = 0x152290D0u;
    static constexpr ::std::uintptr_t kRva_set_EffectService = 0x152290E0u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraDuelEventService = 0x152290F0u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraDuelEventService = 0x15229100u;
    static constexpr ::std::uintptr_t kRva_get_EntityFactoryService = 0x15229110u;
    static constexpr ::std::uintptr_t kRva_set_EntityFactoryService = 0x15229120u;
    static constexpr ::std::uintptr_t kRva_get_ModifyService = 0x15229130u;
    static constexpr ::std::uintptr_t kRva_set_ModifyService = 0x15229140u;
    static constexpr ::std::uintptr_t kRva_get_RandomService = 0x15229150u;
    static constexpr ::std::uintptr_t kRva_set_RandomService = 0x15229160u;
    static constexpr ::std::uintptr_t kRva_get_ViewService = 0x15229170u;
    static constexpr ::std::uintptr_t kRva_set_ViewService = 0x15229180u;
    static constexpr ::std::uintptr_t kRva_get_DestroyService = 0x15229190u;
    static constexpr ::std::uintptr_t kRva_set_DestroyService = 0x152291A0u;
    static constexpr ::std::uintptr_t kRva_get_UIDService = 0x152291B0u;
    static constexpr ::std::uintptr_t kRva_set_UIDService = 0x152291C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECIIEBFKNMJ_TypeDefinitionIndex = 81731u;
#pragma pack(push, 1)
class ECIIEBFKNMJ : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x80];
    ::HDPFOEOKDDB* m_LogService_k_u_BackingField; // 0x90
    ::BKOBHMFCKJH* m_ChimeraDuelEventService_k_u_BackingField; // 0x98
    ::LEHAHJKOHKP* m_ModifyService_k_u_BackingField; // 0xA0
    ::OMKCHHDANDK* m_DestroyService_k_u_BackingField; // 0xA8
    ::LMJPODEEGKK* FKINCGODJEP; // 0xB0
    ::OMFDCMJIAHG* m_EffectService_k_u_BackingField; // 0xB8
    ::IPAAKFNPFFJ* m_ViewService_k_u_BackingField; // 0xC0
    ::IACBBGPHHJM* m_RandomService_k_u_BackingField; // 0xC8
    ::MDHIBNLFCFL* m_EntityFactoryService_k_u_BackingField; // 0xD0
    ::JNBAOJJFFBL* m_UIDService_k_u_BackingField; // 0xD8
    ::HAJDFCHFBGN* m_QueryService_k_u_BackingField; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMJPODEEGKK*, ::System::Int32, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15228910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMJPODEEGKK* a1, ::System::Int32 a2, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, ::System::Int32, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x15228D50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_LogService = ::HDPFOEOKDDB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogService { static constexpr ::std::uintptr_t rva = 0x15229090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogService"; using Fn = Fn_get_LogService; };
    ::HDPFOEOKDDB* get_LogService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_GET_LOGSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDPFOEOKDDB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_GET_LOGSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LogService = ::System::Void (*)(void*, ::HDPFOEOKDDB*, const ::MethodInfo*);
    struct Hook_set_LogService { static constexpr ::std::uintptr_t rva = 0x152290A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LogService"; using Fn = Fn_set_LogService; };
    ::System::Void set_LogService(::HDPFOEOKDDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_SET_LOGSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDPFOEOKDDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_SET_LOGSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QueryService = ::HAJDFCHFBGN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QueryService { static constexpr ::std::uintptr_t rva = 0x152290B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QueryService"; using Fn = Fn_get_QueryService; };
    ::HAJDFCHFBGN* get_QueryService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_GET_QUERYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HAJDFCHFBGN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_GET_QUERYSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QueryService = ::System::Void (*)(void*, ::HAJDFCHFBGN*, const ::MethodInfo*);
    struct Hook_set_QueryService { static constexpr ::std::uintptr_t rva = 0x152290C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QueryService"; using Fn = Fn_set_QueryService; };
    ::System::Void set_QueryService(::HAJDFCHFBGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_SET_QUERYSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HAJDFCHFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_SET_QUERYSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectService = ::OMFDCMJIAHG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectService { static constexpr ::std::uintptr_t rva = 0x152290D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectService"; using Fn = Fn_get_EffectService; };
    ::OMFDCMJIAHG* get_EffectService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_GET_EFFECTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMFDCMJIAHG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_GET_EFFECTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectService = ::System::Void (*)(void*, ::OMFDCMJIAHG*, const ::MethodInfo*);
    struct Hook_set_EffectService { static constexpr ::std::uintptr_t rva = 0x152290E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectService"; using Fn = Fn_set_EffectService; };
    ::System::Void set_EffectService(::OMFDCMJIAHG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_SET_EFFECTSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMFDCMJIAHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_SET_EFFECTSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChimeraDuelEventService = ::BKOBHMFCKJH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraDuelEventService { static constexpr ::std::uintptr_t rva = 0x152290F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraDuelEventService"; using Fn = Fn_get_ChimeraDuelEventService; };
    ::BKOBHMFCKJH* get_ChimeraDuelEventService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_GET_CHIMERADUELEVENTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKOBHMFCKJH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_GET_CHIMERADUELEVENTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraDuelEventService = ::System::Void (*)(void*, ::BKOBHMFCKJH*, const ::MethodInfo*);
    struct Hook_set_ChimeraDuelEventService { static constexpr ::std::uintptr_t rva = 0x15229100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraDuelEventService"; using Fn = Fn_set_ChimeraDuelEventService; };
    ::System::Void set_ChimeraDuelEventService(::BKOBHMFCKJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_SET_CHIMERADUELEVENTSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKOBHMFCKJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_SET_CHIMERADUELEVENTSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityFactoryService = ::MDHIBNLFCFL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityFactoryService { static constexpr ::std::uintptr_t rva = 0x15229110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityFactoryService"; using Fn = Fn_get_EntityFactoryService; };
    ::MDHIBNLFCFL* get_EntityFactoryService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_GET_ENTITYFACTORYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDHIBNLFCFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_GET_ENTITYFACTORYSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityFactoryService = ::System::Void (*)(void*, ::MDHIBNLFCFL*, const ::MethodInfo*);
    struct Hook_set_EntityFactoryService { static constexpr ::std::uintptr_t rva = 0x15229120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityFactoryService"; using Fn = Fn_set_EntityFactoryService; };
    ::System::Void set_EntityFactoryService(::MDHIBNLFCFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_SET_ENTITYFACTORYSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDHIBNLFCFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_SET_ENTITYFACTORYSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifyService = ::LEHAHJKOHKP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifyService { static constexpr ::std::uintptr_t rva = 0x15229130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifyService"; using Fn = Fn_get_ModifyService; };
    ::LEHAHJKOHKP* get_ModifyService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_GET_MODIFYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEHAHJKOHKP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_GET_MODIFYSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifyService = ::System::Void (*)(void*, ::LEHAHJKOHKP*, const ::MethodInfo*);
    struct Hook_set_ModifyService { static constexpr ::std::uintptr_t rva = 0x15229140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifyService"; using Fn = Fn_set_ModifyService; };
    ::System::Void set_ModifyService(::LEHAHJKOHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_SET_MODIFYSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEHAHJKOHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_SET_MODIFYSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RandomService = ::IACBBGPHHJM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomService { static constexpr ::std::uintptr_t rva = 0x15229150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomService"; using Fn = Fn_get_RandomService; };
    ::IACBBGPHHJM* get_RandomService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_GET_RANDOMSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IACBBGPHHJM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_GET_RANDOMSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RandomService = ::System::Void (*)(void*, ::IACBBGPHHJM*, const ::MethodInfo*);
    struct Hook_set_RandomService { static constexpr ::std::uintptr_t rva = 0x15229160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RandomService"; using Fn = Fn_set_RandomService; };
    ::System::Void set_RandomService(::IACBBGPHHJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_SET_RANDOMSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IACBBGPHHJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_SET_RANDOMSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ViewService = ::IPAAKFNPFFJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewService { static constexpr ::std::uintptr_t rva = 0x15229170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewService"; using Fn = Fn_get_ViewService; };
    ::IPAAKFNPFFJ* get_ViewService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_GET_VIEWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPAAKFNPFFJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_GET_VIEWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ViewService = ::System::Void (*)(void*, ::IPAAKFNPFFJ*, const ::MethodInfo*);
    struct Hook_set_ViewService { static constexpr ::std::uintptr_t rva = 0x15229180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ViewService"; using Fn = Fn_set_ViewService; };
    ::System::Void set_ViewService(::IPAAKFNPFFJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_SET_VIEWSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPAAKFNPFFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_SET_VIEWSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DestroyService = ::OMKCHHDANDK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DestroyService { static constexpr ::std::uintptr_t rva = 0x15229190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DestroyService"; using Fn = Fn_get_DestroyService; };
    ::OMKCHHDANDK* get_DestroyService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_GET_DESTROYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMKCHHDANDK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_GET_DESTROYSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DestroyService = ::System::Void (*)(void*, ::OMKCHHDANDK*, const ::MethodInfo*);
    struct Hook_set_DestroyService { static constexpr ::std::uintptr_t rva = 0x152291A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DestroyService"; using Fn = Fn_set_DestroyService; };
    ::System::Void set_DestroyService(::OMKCHHDANDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_SET_DESTROYSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMKCHHDANDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_SET_DESTROYSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIDService = ::JNBAOJJFFBL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIDService { static constexpr ::std::uintptr_t rva = 0x152291B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIDService"; using Fn = Fn_get_UIDService; };
    ::JNBAOJJFFBL* get_UIDService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_GET_UIDSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNBAOJJFFBL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_GET_UIDSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIDService = ::System::Void (*)(void*, ::JNBAOJJFFBL*, const ::MethodInfo*);
    struct Hook_set_UIDService { static constexpr ::std::uintptr_t rva = 0x152291C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIDService"; using Fn = Fn_set_UIDService; };
    ::System::Void set_UIDService(::JNBAOJJFFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIIEBFKNMJ_SET_UIDSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNBAOJJFFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIIEBFKNMJ_SET_UIDSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECIIEBFKNMJ) == 0xE8, "ECIIEBFKNMJ size mismatch");
static_assert(offsetof(ECIIEBFKNMJ, m_LogService_k_u_BackingField) == 0x90, "ECIIEBFKNMJ.m_LogService_k_u_BackingField offset mismatch");
static_assert(offsetof(ECIIEBFKNMJ, m_ChimeraDuelEventService_k_u_BackingField) == 0x98, "ECIIEBFKNMJ.m_ChimeraDuelEventService_k_u_BackingField offset mismatch");
static_assert(offsetof(ECIIEBFKNMJ, m_ModifyService_k_u_BackingField) == 0xA0, "ECIIEBFKNMJ.m_ModifyService_k_u_BackingField offset mismatch");
static_assert(offsetof(ECIIEBFKNMJ, m_DestroyService_k_u_BackingField) == 0xA8, "ECIIEBFKNMJ.m_DestroyService_k_u_BackingField offset mismatch");
static_assert(offsetof(ECIIEBFKNMJ, FKINCGODJEP) == 0xB0, "ECIIEBFKNMJ.FKINCGODJEP offset mismatch");
static_assert(offsetof(ECIIEBFKNMJ, m_EffectService_k_u_BackingField) == 0xB8, "ECIIEBFKNMJ.m_EffectService_k_u_BackingField offset mismatch");
static_assert(offsetof(ECIIEBFKNMJ, m_ViewService_k_u_BackingField) == 0xC0, "ECIIEBFKNMJ.m_ViewService_k_u_BackingField offset mismatch");
static_assert(offsetof(ECIIEBFKNMJ, m_RandomService_k_u_BackingField) == 0xC8, "ECIIEBFKNMJ.m_RandomService_k_u_BackingField offset mismatch");
static_assert(offsetof(ECIIEBFKNMJ, m_EntityFactoryService_k_u_BackingField) == 0xD0, "ECIIEBFKNMJ.m_EntityFactoryService_k_u_BackingField offset mismatch");
static_assert(offsetof(ECIIEBFKNMJ, m_UIDService_k_u_BackingField) == 0xD8, "ECIIEBFKNMJ.m_UIDService_k_u_BackingField offset mismatch");
static_assert(offsetof(ECIIEBFKNMJ, m_QueryService_k_u_BackingField) == 0xE0, "ECIIEBFKNMJ.m_QueryService_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
