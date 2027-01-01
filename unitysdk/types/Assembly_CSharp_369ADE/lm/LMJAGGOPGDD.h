#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMJAGGOPGDD_CTOR_OFFSET UNITYSDK_OFFSET(0xC7935D0)
#define LMJAGGOPGDD_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC7932C0)
#define LMJAGGOPGDD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC793380)
#define LMJAGGOPGDD_DLHGEHNNCDA_OFFSET UNITYSDK_OFFSET(0xC793430)
#define LMJAGGOPGDD_EDBPHODBFCP_OFFSET UNITYSDK_OFFSET(0xC7934D0)
#define LMJAGGOPGDD_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xC793510)
#define LMJAGGOPGDD_FHKOGFMGGFM_OFFSET UNITYSDK_OFFSET(0xC793550)

namespace offsets {
struct LMJAGGOPGDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88351u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJDABCMHGNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7935D0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC7932C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC793380u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DLHGEHNNCDA = 0xC793430u;
    static constexpr ::std::uintptr_t kRva_EDBPHODBFCP = 0xC7934D0u;
    static constexpr int kSlot_EDBPHODBFCP = 5;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0xC793510u;
    static constexpr int kSlot_KOHOGMCJHBH = 6;
    static constexpr ::std::uintptr_t kRva_FHKOGFMGGFM = 0xC793550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMJAGGOPGDD_TypeDefinitionIndex = 88351u;
#pragma pack(push, 1)
class LMJAGGOPGDD : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt16, ::Il2CppObject*>* PJDABCMHGNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7935D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJAGGOPGDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJAGGOPGDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC7932C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJAGGOPGDD_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJAGGOPGDD_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC793380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJAGGOPGDD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJAGGOPGDD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DLHGEHNNCDA = ::System::Boolean (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*);
    struct Hook_DLHGEHNNCDA { static constexpr ::std::uintptr_t rva = 0xC793430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLHGEHNNCDA"; using Fn = Fn_DLHGEHNNCDA; };
    ::System::Boolean DLHGEHNNCDA(::RPG::Client::NetPacket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJAGGOPGDD_DLHGEHNNCDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJAGGOPGDD_DLHGEHNNCDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDBPHODBFCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDBPHODBFCP { static constexpr ::std::uintptr_t rva = 0xC7934D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EDBPHODBFCP"; using Fn = Fn_EDBPHODBFCP; };
    ::System::Void EDBPHODBFCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJAGGOPGDD_EDBPHODBFCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJAGGOPGDD_EDBPHODBFCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EDBPHODBFCP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0xC793510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJAGGOPGDD_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJAGGOPGDD_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FHKOGFMGGFM = ::RPG::Client::Dev::VirtualServerLaunchConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_FHKOGFMGGFM { static constexpr ::std::uintptr_t rva = 0xC793550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHKOGFMGGFM"; using Fn = Fn_FHKOGFMGGFM; };
    ::RPG::Client::Dev::VirtualServerLaunchConfig* FHKOGFMGGFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJAGGOPGDD_FHKOGFMGGFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Dev::VirtualServerLaunchConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJAGGOPGDD_FHKOGFMGGFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMJAGGOPGDD) == 0x18, "LMJAGGOPGDD size mismatch");
static_assert(offsetof(LMJAGGOPGDD, PJDABCMHGNK) == 0x10, "LMJAGGOPGDD.PJDABCMHGNK offset mismatch");
UNITYSDK_DIAG_POP
