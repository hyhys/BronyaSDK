#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define BFGCPOGGCBD_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0D910)
#define BFGCPOGGCBD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBF0D5B0)
#define BFGCPOGGCBD_LPFBANCOMPE_OFFSET UNITYSDK_OFFSET(0xBF0D610)
#define BFGCPOGGCBD_EBLMEKGAKAD_OFFSET UNITYSDK_OFFSET(0xBF0D690)
#define BFGCPOGGCBD_ONNHAFEOBBC_OFFSET UNITYSDK_OFFSET(0xBF0D6F0)
#define BFGCPOGGCBD_OLOIKBMODMD_OFFSET UNITYSDK_OFFSET(0xBF0D840)
#define BFGCPOGGCBD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF0D8B0)

namespace offsets {
struct BFGCPOGGCBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69792u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJMJBABGLFJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF0D910u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBF0D5B0u;
    static constexpr ::std::uintptr_t kRva_LPFBANCOMPE = 0xBF0D610u;
    static constexpr ::std::uintptr_t kRva_EBLMEKGAKAD = 0xBF0D690u;
    static constexpr ::std::uintptr_t kRva_ONNHAFEOBBC = 0xBF0D6F0u;
    static constexpr ::std::uintptr_t kRva_OLOIKBMODMD = 0xBF0D840u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF0D8B0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFGCPOGGCBD_TypeDefinitionIndex = 69792u;
#pragma pack(push, 1)
class BFGCPOGGCBD : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::Client::PlanetFesAvatarMoveController* NJMJBABGLFJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF0D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGCPOGGCBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGCPOGGCBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::PlanetFesAvatarMoveController*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBF0D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::PlanetFesAvatarMoveController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGCPOGGCBD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesAvatarMoveController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGCPOGGCBD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPFBANCOMPE = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LPFBANCOMPE { static constexpr ::std::uintptr_t rva = 0xBF0D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPFBANCOMPE"; using Fn = Fn_LPFBANCOMPE; };
    ::System::Void LPFBANCOMPE(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGCPOGGCBD_LPFBANCOMPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGCPOGGCBD_LPFBANCOMPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EBLMEKGAKAD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EBLMEKGAKAD { static constexpr ::std::uintptr_t rva = 0xBF0D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLMEKGAKAD"; using Fn = Fn_EBLMEKGAKAD; };
    ::System::Void EBLMEKGAKAD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGCPOGGCBD_EBLMEKGAKAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGCPOGGCBD_EBLMEKGAKAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONNHAFEOBBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONNHAFEOBBC { static constexpr ::std::uintptr_t rva = 0xBF0D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONNHAFEOBBC"; using Fn = Fn_ONNHAFEOBBC; };
    ::System::Void ONNHAFEOBBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGCPOGGCBD_ONNHAFEOBBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGCPOGGCBD_ONNHAFEOBBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLOIKBMODMD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OLOIKBMODMD { static constexpr ::std::uintptr_t rva = 0xBF0D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLOIKBMODMD"; using Fn = Fn_OLOIKBMODMD; };
    ::System::Boolean OLOIKBMODMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGCPOGGCBD_OLOIKBMODMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGCPOGGCBD_OLOIKBMODMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF0D8B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFGCPOGGCBD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFGCPOGGCBD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFGCPOGGCBD) == 0x20, "BFGCPOGGCBD size mismatch");
static_assert(offsetof(BFGCPOGGCBD, NJMJBABGLFJ) == 0x18, "BFGCPOGGCBD.NJMJBABGLFJ offset mismatch");
UNITYSDK_DIAG_POP
