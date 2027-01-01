#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPIKDGKBBAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1734ABC0)
#define FPIKDGKBBAN_DFILDMGKFAD_OFFSET UNITYSDK_OFFSET(0x1734A0A0)
#define FPIKDGKBBAN_ENNCCPIDPGI_OFFSET UNITYSDK_OFFSET(0x1734A730)
#define FPIKDGKBBAN_OEGANPJGOIG_OFFSET UNITYSDK_OFFSET(0x1734A1A0)
#define FPIKDGKBBAN_GIBABKGHHJA_OFFSET UNITYSDK_OFFSET(0x1734A850)
#define FPIKDGKBBAN_MBEGFDMEMBG_OFFSET UNITYSDK_OFFSET(0x1734A950)

namespace offsets {
struct FPIKDGKBBAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69393u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOAHDLJKOMF = 0x10u;
    static constexpr ::std::size_t kField_IHEKIDJHBCB = 0x18u;
    static constexpr ::std::size_t kField_KPAADJNLHBL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1734ABC0u;
    static constexpr ::std::uintptr_t kRva_DFILDMGKFAD = 0x1734A0A0u;
    static constexpr ::std::uintptr_t kRva_ENNCCPIDPGI = 0x1734A730u;
    static constexpr ::std::uintptr_t kRva_OEGANPJGOIG = 0x1734A1A0u;
    static constexpr ::std::uintptr_t kRva_GIBABKGHHJA = 0x1734A850u;
    static constexpr ::std::uintptr_t kRva_MBEGFDMEMBG = 0x1734A950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPIKDGKBBAN_TypeDefinitionIndex = 69393u;
#pragma pack(push, 1)
class FPIKDGKBBAN : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::MonopolyCellPeformanceType>* JOAHDLJKOMF; // 0x10
    ::Il2CppArray<::System::String*>* IHEKIDJHBCB; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*>* KPAADJNLHBL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1734ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKDGKBBAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKDGKBBAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFILDMGKFAD = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DFILDMGKFAD { static constexpr ::std::uintptr_t rva = 0x1734A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFILDMGKFAD"; using Fn = Fn_DFILDMGKFAD; };
    ::System::Boolean DFILDMGKFAD(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKDGKBBAN_DFILDMGKFAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKDGKBBAN_DFILDMGKFAD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ENNCCPIDPGI = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ENNCCPIDPGI { static constexpr ::std::uintptr_t rva = 0x1734A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENNCCPIDPGI"; using Fn = Fn_ENNCCPIDPGI; };
    ::System::UInt32 ENNCCPIDPGI(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKDGKBBAN_ENNCCPIDPGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKDGKBBAN_ENNCCPIDPGI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OEGANPJGOIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OEGANPJGOIG { static constexpr ::std::uintptr_t rva = 0x1734A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEGANPJGOIG"; using Fn = Fn_OEGANPJGOIG; };
    ::System::Void OEGANPJGOIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKDGKBBAN_OEGANPJGOIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKDGKBBAN_OEGANPJGOIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIBABKGHHJA = ::RPG::GameCore::MonopolyCellPeformanceType (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GIBABKGHHJA { static constexpr ::std::uintptr_t rva = 0x1734A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIBABKGHHJA"; using Fn = Fn_GIBABKGHHJA; };
    ::RPG::GameCore::MonopolyCellPeformanceType GIBABKGHHJA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKDGKBBAN_GIBABKGHHJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyCellPeformanceType (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKDGKBBAN_GIBABKGHHJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBEGFDMEMBG = ::Il2CppDictionary<::System::String*, ::RPG::GameCore::MonopolyCellPeformanceType>* (*)(void*, const ::MethodInfo*);
    struct Hook_MBEGFDMEMBG { static constexpr ::std::uintptr_t rva = 0x1734A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBEGFDMEMBG"; using Fn = Fn_MBEGFDMEMBG; };
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::MonopolyCellPeformanceType>* MBEGFDMEMBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKDGKBBAN_MBEGFDMEMBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::MonopolyCellPeformanceType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKDGKBBAN_MBEGFDMEMBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPIKDGKBBAN) == 0x28, "FPIKDGKBBAN size mismatch");
static_assert(offsetof(FPIKDGKBBAN, JOAHDLJKOMF) == 0x10, "FPIKDGKBBAN.JOAHDLJKOMF offset mismatch");
static_assert(offsetof(FPIKDGKBBAN, IHEKIDJHBCB) == 0x18, "FPIKDGKBBAN.IHEKIDJHBCB offset mismatch");
static_assert(offsetof(FPIKDGKBBAN, KPAADJNLHBL) == 0x20, "FPIKDGKBBAN.KPAADJNLHBL offset mismatch");
UNITYSDK_DIAG_POP
