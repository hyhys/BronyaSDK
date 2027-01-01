#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define DIKFIONLKII_CTOR_OFFSET UNITYSDK_OFFSET(0x109EA040)
#define DIKFIONLKII_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109EA050)
#define DIKFIONLKII_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0x109EA0A0)
#define DIKFIONLKII_AHBBDFJOLBL_OFFSET UNITYSDK_OFFSET(0x109EA480)
#define DIKFIONLKII_OIIMMMJNJCL_OFFSET UNITYSDK_OFFSET(0x109EA5D0)
#define DIKFIONLKII_GHAAALIHOKN_OFFSET UNITYSDK_OFFSET(0x109EA210)
#define DIKFIONLKII_JOLOAIGMLEP_OFFSET UNITYSDK_OFFSET(0x109EA620)
#define DIKFIONLKII_GMJEHEIHABD_OFFSET UNITYSDK_OFFSET(0x109EAAB0)
#define DIKFIONLKII_GHHOOCLEENA_OFFSET UNITYSDK_OFFSET(0x109EA1B0)

namespace offsets {
struct DIKFIONLKII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59441u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMMAGOGANEB = 0x18u;
    static constexpr ::std::size_t kField_EAHBDCJLJJO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109EA040u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x109EA050u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0x109EA0A0u;
    static constexpr ::std::uintptr_t kRva_AHBBDFJOLBL = 0x109EA480u;
    static constexpr ::std::uintptr_t kRva_OIIMMMJNJCL = 0x109EA5D0u;
    static constexpr ::std::uintptr_t kRva_GHAAALIHOKN = 0x109EA210u;
    static constexpr ::std::uintptr_t kRva_JOLOAIGMLEP = 0x109EA620u;
    static constexpr ::std::uintptr_t kRva_GMJEHEIHABD = 0x109EAAB0u;
    static constexpr ::std::uintptr_t kRva_GHHOOCLEENA = 0x109EA1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIKFIONLKII_TypeDefinitionIndex = 59441u;
#pragma pack(push, 1)
class DIKFIONLKII : public ::RPG::GameCore::GameComponentBase {
public:
    ::std::uint8_t GMMAGOGANEB[0x8]; // 0x18 (opaque: RPG.Client.ReasonBool<RPG.GameCore.GroupForceVisibleReason>)
    ::std::uint8_t EAHBDCJLJJO[0x8]; // 0x20 (opaque: RPG.Client.ReasonBool<RPG.GameCore.GroupInvisibleReason>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109EA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKFIONLKII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKFIONLKII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x109EA050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKFIONLKII_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKFIONLKII_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::GroupInvisibleReason, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0x109EA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Boolean a1, ::RPG::GameCore::GroupInvisibleReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKFIONLKII_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::GroupInvisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKFIONLKII_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AHBBDFJOLBL = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::GroupForceVisibleReason, const ::MethodInfo*);
    struct Hook_AHBBDFJOLBL { static constexpr ::std::uintptr_t rva = 0x109EA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHBBDFJOLBL"; using Fn = Fn_AHBBDFJOLBL; };
    ::System::Void AHBBDFJOLBL(::System::Boolean a1, ::RPG::GameCore::GroupForceVisibleReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKFIONLKII_AHBBDFJOLBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::GroupForceVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKFIONLKII_AHBBDFJOLBL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OIIMMMJNJCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIIMMMJNJCL { static constexpr ::std::uintptr_t rva = 0x109EA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIIMMMJNJCL"; using Fn = Fn_OIIMMMJNJCL; };
    ::System::Void OIIMMMJNJCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKFIONLKII_OIIMMMJNJCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKFIONLKII_OIIMMMJNJCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHAAALIHOKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHAAALIHOKN { static constexpr ::std::uintptr_t rva = 0x109EA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHAAALIHOKN"; using Fn = Fn_GHAAALIHOKN; };
    ::System::Void GHAAALIHOKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKFIONLKII_GHAAALIHOKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKFIONLKII_GHAAALIHOKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOLOAIGMLEP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JOLOAIGMLEP { static constexpr ::std::uintptr_t rva = 0x109EA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOLOAIGMLEP"; using Fn = Fn_JOLOAIGMLEP; };
    ::System::Void JOLOAIGMLEP(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKFIONLKII_JOLOAIGMLEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKFIONLKII_JOLOAIGMLEP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GMJEHEIHABD = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GMJEHEIHABD { static constexpr ::std::uintptr_t rva = 0x109EAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMJEHEIHABD"; using Fn = Fn_GMJEHEIHABD; };
    ::System::Void GMJEHEIHABD(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKFIONLKII_GMJEHEIHABD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKFIONLKII_GMJEHEIHABD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHHOOCLEENA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GHHOOCLEENA { static constexpr ::std::uintptr_t rva = 0x109EA1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHHOOCLEENA"; using Fn = Fn_GHHOOCLEENA; };
    ::System::Boolean GHHOOCLEENA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKFIONLKII_GHHOOCLEENA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKFIONLKII_GHHOOCLEENA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIKFIONLKII) == 0x28, "DIKFIONLKII size mismatch");
static_assert(offsetof(DIKFIONLKII, GMMAGOGANEB) == 0x18, "DIKFIONLKII.GMMAGOGANEB offset mismatch");
static_assert(offsetof(DIKFIONLKII, EAHBDCJLJJO) == 0x20, "DIKFIONLKII.EAHBDCJLJJO offset mismatch");
UNITYSDK_DIAG_POP
