#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define DJHGHIBGJCF_CTOR_OFFSET UNITYSDK_OFFSET(0x11020CE0)
#define DJHGHIBGJCF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x110206D0)
#define DJHGHIBGJCF_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x110207B0)
#define DJHGHIBGJCF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11020820)
#define DJHGHIBGJCF_JBPMHLKEDFJ_OFFSET UNITYSDK_OFFSET(0x11020880)
#define DJHGHIBGJCF_IEGOIFHEIDD_OFFSET UNITYSDK_OFFSET(0x110208F0)
#define DJHGHIBGJCF_DNMNDNOAAJH_OFFSET UNITYSDK_OFFSET(0x11020960)
#define DJHGHIBGJCF_JJHEHOHPNBE_OFFSET UNITYSDK_OFFSET(0x110209D0)
#define DJHGHIBGJCF_OELGAPOIPIH_OFFSET UNITYSDK_OFFSET(0x11020A50)
#define DJHGHIBGJCF_PEEICDAMCMG_OFFSET UNITYSDK_OFFSET(0x11020AB0)
#define DJHGHIBGJCF_AEIMGCLHIDJ_OFFSET UNITYSDK_OFFSET(0x11020B20)
#define DJHGHIBGJCF_NDCAEPIDPLE_OFFSET UNITYSDK_OFFSET(0x11020BA0)
#define DJHGHIBGJCF_FLKHJAHCFFF_OFFSET UNITYSDK_OFFSET(0x11020C10)

namespace offsets {
struct DJHGHIBGJCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63209u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBMCADHKKCA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11020CE0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x110206D0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x110207B0u;
    static constexpr int kSlot_LJBCDJNNBJH = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x11020820u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_JBPMHLKEDFJ = 0x11020880u;
    static constexpr ::std::uintptr_t kRva_IEGOIFHEIDD = 0x110208F0u;
    static constexpr ::std::uintptr_t kRva_DNMNDNOAAJH = 0x11020960u;
    static constexpr ::std::uintptr_t kRva_JJHEHOHPNBE = 0x110209D0u;
    static constexpr ::std::uintptr_t kRva_OELGAPOIPIH = 0x11020A50u;
    static constexpr ::std::uintptr_t kRva_PEEICDAMCMG = 0x11020AB0u;
    static constexpr ::std::uintptr_t kRva_AEIMGCLHIDJ = 0x11020B20u;
    static constexpr ::std::uintptr_t kRva_NDCAEPIDPLE = 0x11020BA0u;
    static constexpr ::std::uintptr_t kRva_FLKHJAHCFFF = 0x11020C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJHGHIBGJCF_TypeDefinitionIndex = 63209u;
#pragma pack(push, 1)
class DJHGHIBGJCF : public ::Il2CppObject {
public:
    ::RPG::Client::SmallWindowVCControl* LBMCADHKKCA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11020CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGHIBGJCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGHIBGJCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x110206D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGHIBGJCF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGHIBGJCF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x110207B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGHIBGJCF_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGHIBGJCF_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJBCDJNNBJH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x11020820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGHIBGJCF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGHIBGJCF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JBPMHLKEDFJ = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_JBPMHLKEDFJ { static constexpr ::std::uintptr_t rva = 0x11020880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBPMHLKEDFJ"; using Fn = Fn_JBPMHLKEDFJ; };
    ::System::Void JBPMHLKEDFJ(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGHIBGJCF_JBPMHLKEDFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGHIBGJCF_JBPMHLKEDFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEGOIFHEIDD = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IEGOIFHEIDD { static constexpr ::std::uintptr_t rva = 0x110208F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEGOIFHEIDD"; using Fn = Fn_IEGOIFHEIDD; };
    ::System::Void IEGOIFHEIDD(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGHIBGJCF_IEGOIFHEIDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGHIBGJCF_IEGOIFHEIDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNMNDNOAAJH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DNMNDNOAAJH { static constexpr ::std::uintptr_t rva = 0x11020960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNMNDNOAAJH"; using Fn = Fn_DNMNDNOAAJH; };
    ::System::Void DNMNDNOAAJH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGHIBGJCF_DNMNDNOAAJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGHIBGJCF_DNMNDNOAAJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJHEHOHPNBE = ::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, const ::MethodInfo*);
    struct Hook_JJHEHOHPNBE { static constexpr ::std::uintptr_t rva = 0x110209D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJHEHOHPNBE"; using Fn = Fn_JJHEHOHPNBE; };
    ::System::Void JJHEHOHPNBE(::UnityEngine::MeshRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGHIBGJCF_JJHEHOHPNBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGHIBGJCF_JJHEHOHPNBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OELGAPOIPIH = ::UnityEngine::Rendering::CRPVirtualCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_OELGAPOIPIH { static constexpr ::std::uintptr_t rva = 0x11020A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OELGAPOIPIH"; using Fn = Fn_OELGAPOIPIH; };
    ::UnityEngine::Rendering::CRPVirtualCamera* OELGAPOIPIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGHIBGJCF_OELGAPOIPIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::CRPVirtualCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGHIBGJCF_OELGAPOIPIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEEICDAMCMG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PEEICDAMCMG { static constexpr ::std::uintptr_t rva = 0x11020AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEEICDAMCMG"; using Fn = Fn_PEEICDAMCMG; };
    ::System::Void PEEICDAMCMG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGHIBGJCF_PEEICDAMCMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGHIBGJCF_PEEICDAMCMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEIMGCLHIDJ = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_AEIMGCLHIDJ { static constexpr ::std::uintptr_t rva = 0x11020B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEIMGCLHIDJ"; using Fn = Fn_AEIMGCLHIDJ; };
    ::System::Void AEIMGCLHIDJ(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGHIBGJCF_AEIMGCLHIDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGHIBGJCF_AEIMGCLHIDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDCAEPIDPLE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NDCAEPIDPLE { static constexpr ::std::uintptr_t rva = 0x11020BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDCAEPIDPLE"; using Fn = Fn_NDCAEPIDPLE; };
    ::System::Void NDCAEPIDPLE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGHIBGJCF_NDCAEPIDPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGHIBGJCF_NDCAEPIDPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLKHJAHCFFF = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_FLKHJAHCFFF { static constexpr ::std::uintptr_t rva = 0x11020C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLKHJAHCFFF"; using Fn = Fn_FLKHJAHCFFF; };
    ::System::Void FLKHJAHCFFF(::System::Single a1, ::UnityEngine::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHGHIBGJCF_FLKHJAHCFFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHGHIBGJCF_FLKHJAHCFFF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJHGHIBGJCF) == 0x18, "DJHGHIBGJCF size mismatch");
static_assert(offsetof(DJHGHIBGJCF, LBMCADHKKCA) == 0x10, "DJHGHIBGJCF.LBMCADHKKCA offset mismatch");
UNITYSDK_DIAG_POP
