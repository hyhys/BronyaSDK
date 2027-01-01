#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGPLPLEELDM_CTOR_OFFSET UNITYSDK_OFFSET(0xE02FD50)
#define CGPLPLEELDM_BFBIJJBLFAO_OFFSET UNITYSDK_OFFSET(0xE02F6D0)
#define CGPLPLEELDM_PKLLFGJGKPK_OFFSET UNITYSDK_OFFSET(0xE02F760)
#define CGPLPLEELDM_DOJJIEHGHEF_OFFSET UNITYSDK_OFFSET(0xE02FBD0)
#define CGPLPLEELDM_PDFIAMDKPID_OFFSET UNITYSDK_OFFSET(0xE02FCA0)
#define CGPLPLEELDM_BIKHBOLNMJK_OFFSET UNITYSDK_OFFSET(0xE02F850)
#define CGPLPLEELDM_NEIGNFLNODL_OFFSET UNITYSDK_OFFSET(0xE02F8B0)

namespace offsets {
struct CGPLPLEELDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76333u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELBFCIAOFIO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE02FD50u;
    static constexpr ::std::uintptr_t kRva_BFBIJJBLFAO = 0xE02F6D0u;
    static constexpr ::std::uintptr_t kRva_PKLLFGJGKPK = 0xE02F760u;
    static constexpr ::std::uintptr_t kRva_DOJJIEHGHEF = 0xE02FBD0u;
    static constexpr ::std::uintptr_t kRva_PDFIAMDKPID = 0xE02FCA0u;
    static constexpr ::std::uintptr_t kRva_BIKHBOLNMJK = 0xE02F850u;
    static constexpr ::std::uintptr_t kRva_NEIGNFLNODL = 0xE02F8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGPLPLEELDM_TypeDefinitionIndex = 76333u;
#pragma pack(push, 1)
class CGPLPLEELDM : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::CGPLPLEELDM__u_u_c_u_DisplayClass7_0;
    ::Il2CppDictionary<::Sofa::BaseSofaWindow*, ::Sofa::BaseSofaUI3DWindow*>* ELBFCIAOFIO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE02FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPLPLEELDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPLPLEELDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFBIJJBLFAO = ::RPG::Client::UI3DLinkRegistry* (*)(void*, const ::MethodInfo*);
    struct Hook_BFBIJJBLFAO { static constexpr ::std::uintptr_t rva = 0xE02F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFBIJJBLFAO"; using Fn = Fn_BFBIJJBLFAO; };
    ::RPG::Client::UI3DLinkRegistry* BFBIJJBLFAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPLPLEELDM_BFBIJJBLFAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UI3DLinkRegistry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPLPLEELDM_BFBIJJBLFAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKLLFGJGKPK = ::RPG::Client::IUI3DController* (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_PKLLFGJGKPK { static constexpr ::std::uintptr_t rva = 0xE02F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKLLFGJGKPK"; using Fn = Fn_PKLLFGJGKPK; };
    ::RPG::Client::IUI3DController* PKLLFGJGKPK(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPLPLEELDM_PKLLFGJGKPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IUI3DController* (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPLPLEELDM_PKLLFGJGKPK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOJJIEHGHEF = ::System::Void (*)(void*, ::Sofa::BaseSofaWindow*, ::Sofa::BaseSofaUI3DWindow*, const ::MethodInfo*);
    struct Hook_DOJJIEHGHEF { static constexpr ::std::uintptr_t rva = 0xE02FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOJJIEHGHEF"; using Fn = Fn_DOJJIEHGHEF; };
    ::System::Void DOJJIEHGHEF(::Sofa::BaseSofaWindow* a1, ::Sofa::BaseSofaUI3DWindow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPLPLEELDM_DOJJIEHGHEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::BaseSofaWindow*, ::Sofa::BaseSofaUI3DWindow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPLPLEELDM_DOJJIEHGHEF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PDFIAMDKPID = ::System::Void (*)(void*, ::Sofa::BaseSofaWindow*, const ::MethodInfo*);
    struct Hook_PDFIAMDKPID { static constexpr ::std::uintptr_t rva = 0xE02FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDFIAMDKPID"; using Fn = Fn_PDFIAMDKPID; };
    ::System::Void PDFIAMDKPID(::Sofa::BaseSofaWindow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPLPLEELDM_PDFIAMDKPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::BaseSofaWindow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPLPLEELDM_PDFIAMDKPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIKHBOLNMJK = ::RPG::Client::LuaUI3DController* (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*);
    struct Hook_BIKHBOLNMJK { static constexpr ::std::uintptr_t rva = 0xE02F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKHBOLNMJK"; using Fn = Fn_BIKHBOLNMJK; };
    ::RPG::Client::LuaUI3DController* BIKHBOLNMJK(::RPG::Client::LuaUIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPLPLEELDM_BIKHBOLNMJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUI3DController* (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPLPLEELDM_BIKHBOLNMJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEIGNFLNODL = ::Sofa::BaseSofaUI3DWindow* (*)(void*, ::Sofa::BaseSofaWindow__SofaUIController*, const ::MethodInfo*);
    struct Hook_NEIGNFLNODL { static constexpr ::std::uintptr_t rva = 0xE02F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEIGNFLNODL"; using Fn = Fn_NEIGNFLNODL; };
    ::Sofa::BaseSofaUI3DWindow* NEIGNFLNODL(::Sofa::BaseSofaWindow__SofaUIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPLPLEELDM_NEIGNFLNODL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::BaseSofaUI3DWindow* (*)(void*, ::Sofa::BaseSofaWindow__SofaUIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPLPLEELDM_NEIGNFLNODL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGPLPLEELDM) == 0x18, "CGPLPLEELDM size mismatch");
static_assert(offsetof(CGPLPLEELDM, ELBFCIAOFIO) == 0x10, "CGPLPLEELDM.ELBFCIAOFIO offset mismatch");
UNITYSDK_DIAG_POP
