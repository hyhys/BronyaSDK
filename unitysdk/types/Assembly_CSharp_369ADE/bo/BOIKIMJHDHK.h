#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CAHKKMIFGGB.h"

#define BOIKIMJHDHK_CTOR_OFFSET UNITYSDK_OFFSET(0xD143350)
#define BOIKIMJHDHK_PEOGNBPHNEB_OFFSET UNITYSDK_OFFSET(0xD142EB0)
#define BOIKIMJHDHK_CIGFHFOGKCE_OFFSET UNITYSDK_OFFSET(0xD143250)
#define BOIKIMJHDHK_HCNEDLIFOOE_OFFSET UNITYSDK_OFFSET(0xD1432B0)

namespace offsets {
struct BOIKIMJHDHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67694u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD143350u;
    static constexpr ::std::uintptr_t kRva_PEOGNBPHNEB = 0xD142EB0u;
    static constexpr ::std::uintptr_t kRva_CIGFHFOGKCE = 0xD143250u;
    static constexpr ::std::uintptr_t kRva_HCNEDLIFOOE = 0xD1432B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOIKIMJHDHK_TypeDefinitionIndex = 67694u;
#pragma pack(push, 1)
class BOIKIMJHDHK : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::BOIKIMJHDHK__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD143350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOIKIMJHDHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOIKIMJHDHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEOGNBPHNEB = ::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook_PEOGNBPHNEB { static constexpr ::std::uintptr_t rva = 0xD142EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEOGNBPHNEB"; using Fn = Fn_PEOGNBPHNEB; };
    ::RPG::Client::GridFightRole* PEOGNBPHNEB(::System::UInt32 a1, ::NDPFOOJIAIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOIKIMJHDHK_PEOGNBPHNEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOIKIMJHDHK_PEOGNBPHNEB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CIGFHFOGKCE = ::RPG::Client::GridFightEquipTrack* (*)(void*, ::System::UInt32, ::RPG::Client::GridFightEquipTrackData*, const ::MethodInfo*);
    struct Hook_CIGFHFOGKCE { static constexpr ::std::uintptr_t rva = 0xD143250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIGFHFOGKCE"; using Fn = Fn_CIGFHFOGKCE; };
    ::RPG::Client::GridFightEquipTrack* CIGFHFOGKCE(::System::UInt32 a1, ::RPG::Client::GridFightEquipTrackData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOIKIMJHDHK_CIGFHFOGKCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipTrack* (*)(void*, ::System::UInt32, ::RPG::Client::GridFightEquipTrackData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOIKIMJHDHK_CIGFHFOGKCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HCNEDLIFOOE = ::System::UInt32 (*)(void*, ::System::UInt32, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook_HCNEDLIFOOE { static constexpr ::std::uintptr_t rva = 0xD1432B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCNEDLIFOOE"; using Fn = Fn_HCNEDLIFOOE; };
    ::System::UInt32 HCNEDLIFOOE(::System::UInt32 a1, ::NDPFOOJIAIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOIKIMJHDHK_HCNEDLIFOOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOIKIMJHDHK_HCNEDLIFOOE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOIKIMJHDHK) == 0x10, "BOIKIMJHDHK size mismatch");
UNITYSDK_DIAG_POP
