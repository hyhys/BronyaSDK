#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pp/PPKICBIDEGD.h"

#define FJFGPBGBENJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA4AB0)
#define FJFGPBGBENJ_NKAMGFABLPN_OFFSET UNITYSDK_OFFSET(0x1EAA49C0)
#define FJFGPBGBENJ_CEPAOBODEDL_OFFSET UNITYSDK_OFFSET(0x1EAA4A00)
#define FJFGPBGBENJ_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x1EAA4A40)

namespace offsets {
struct FJFGPBGBENJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45034u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELILFEPKLCJ = 0x10u;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA4AB0u;
    static constexpr ::std::uintptr_t kRva_NKAMGFABLPN = 0x1EAA49C0u;
    static constexpr ::std::uintptr_t kRva_CEPAOBODEDL = 0x1EAA4A00u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0x1EAA4A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJFGPBGBENJ_TypeDefinitionIndex = 45034u;
#pragma pack(push, 1)
class FJFGPBGBENJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameEntityPreset* ELILFEPKLCJ; // 0x10
    ::PPKICBIDEGD BPAPBAFOMCH; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFGPBGBENJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFGPBGBENJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKAMGFABLPN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NKAMGFABLPN { static constexpr ::std::uintptr_t rva = 0x1EAA49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKAMGFABLPN"; using Fn = Fn_NKAMGFABLPN; };
    ::System::Int32 NKAMGFABLPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFGPBGBENJ_NKAMGFABLPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFGPBGBENJ_NKAMGFABLPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEPAOBODEDL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CEPAOBODEDL { static constexpr ::std::uintptr_t rva = 0x1EAA4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEPAOBODEDL"; using Fn = Fn_CEPAOBODEDL; };
    ::System::Int32 CEPAOBODEDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFGPBGBENJ_CEPAOBODEDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFGPBGBENJ_CEPAOBODEDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0x1EAA4A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFGPBGBENJ_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFGPBGBENJ_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJFGPBGBENJ) == 0x28, "FJFGPBGBENJ size mismatch");
static_assert(offsetof(FJFGPBGBENJ, ELILFEPKLCJ) == 0x10, "FJFGPBGBENJ.ELILFEPKLCJ offset mismatch");
static_assert(offsetof(FJFGPBGBENJ, BPAPBAFOMCH) == 0x18, "FJFGPBGBENJ.BPAPBAFOMCH offset mismatch");
UNITYSDK_DIAG_POP
