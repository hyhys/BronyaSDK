#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JGGNIOIBDBC_CTOR_OFFSET UNITYSDK_OFFSET(0xC098460)
#define JGGNIOIBDBC_DCBIIDPFHHP_OFFSET UNITYSDK_OFFSET(0xC098120)
#define JGGNIOIBDBC_GFCHPAIEDGJ_OFFSET UNITYSDK_OFFSET(0xC098190)
#define JGGNIOIBDBC_AMLOLAENOCK_OFFSET UNITYSDK_OFFSET(0xC098200)
#define JGGNIOIBDBC_JAGLELILLMI_OFFSET UNITYSDK_OFFSET(0xC098270)
#define JGGNIOIBDBC_LPPJNMBMCKC_OFFSET UNITYSDK_OFFSET(0xC0982F0)
#define JGGNIOIBDBC_GLKIHNPBDGD_OFFSET UNITYSDK_OFFSET(0xC098370)

namespace offsets {
struct JGGNIOIBDBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58672u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x10u;
    static constexpr ::std::size_t kField_KEDEOHMDAEL = 0x14u;
    static constexpr ::std::size_t kField_KPAHFGEFKEB = 0x18u;
    static constexpr ::std::size_t kField_GBJLLAJJEOL = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC098460u;
    static constexpr ::std::uintptr_t kRva_DCBIIDPFHHP = 0xC098120u;
    static constexpr ::std::uintptr_t kRva_GFCHPAIEDGJ = 0xC098190u;
    static constexpr ::std::uintptr_t kRva_AMLOLAENOCK = 0xC098200u;
    static constexpr ::std::uintptr_t kRva_JAGLELILLMI = 0xC098270u;
    static constexpr ::std::uintptr_t kRva_LPPJNMBMCKC = 0xC0982F0u;
    static constexpr ::std::uintptr_t kRva_GLKIHNPBDGD = 0xC098370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGGNIOIBDBC_TypeDefinitionIndex = 58672u;
#pragma pack(push, 1)
class JGGNIOIBDBC : public ::Il2CppObject {
public:
    ::System::UInt32 AAGKEBFHLMC; // 0x10
    ::System::UInt32 KEDEOHMDAEL; // 0x14
    ::System::UInt32 KPAHFGEFKEB; // 0x18
    ::System::UInt32 GBJLLAJJEOL; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC098460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGGNIOIBDBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGGNIOIBDBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCBIIDPFHHP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_DCBIIDPFHHP { static constexpr ::std::uintptr_t rva = 0xC098120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCBIIDPFHHP"; using Fn = Fn_DCBIIDPFHHP; };
    ::RPG::GameCore::FixPoint DCBIIDPFHHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGGNIOIBDBC_DCBIIDPFHHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGGNIOIBDBC_DCBIIDPFHHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFCHPAIEDGJ = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GFCHPAIEDGJ { static constexpr ::std::uintptr_t rva = 0xC098190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFCHPAIEDGJ"; using Fn = Fn_GFCHPAIEDGJ; };
    ::RPG::GameCore::FixPoint GFCHPAIEDGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGGNIOIBDBC_GFCHPAIEDGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGGNIOIBDBC_GFCHPAIEDGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AMLOLAENOCK = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_AMLOLAENOCK { static constexpr ::std::uintptr_t rva = 0xC098200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMLOLAENOCK"; using Fn = Fn_AMLOLAENOCK; };
    ::RPG::GameCore::FixPoint AMLOLAENOCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGGNIOIBDBC_AMLOLAENOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGGNIOIBDBC_AMLOLAENOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JAGLELILLMI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JAGLELILLMI { static constexpr ::std::uintptr_t rva = 0xC098270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAGLELILLMI"; using Fn = Fn_JAGLELILLMI; };
    ::System::UInt32 JAGLELILLMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGGNIOIBDBC_JAGLELILLMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGGNIOIBDBC_JAGLELILLMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPPJNMBMCKC = ::RPG::GameCore::AvatarBaseType (*)(void*, const ::MethodInfo*);
    struct Hook_LPPJNMBMCKC { static constexpr ::std::uintptr_t rva = 0xC0982F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPPJNMBMCKC"; using Fn = Fn_LPPJNMBMCKC; };
    ::RPG::GameCore::AvatarBaseType LPPJNMBMCKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGGNIOIBDBC_LPPJNMBMCKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarBaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGGNIOIBDBC_LPPJNMBMCKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLKIHNPBDGD = ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GLKIHNPBDGD { static constexpr ::std::uintptr_t rva = 0xC098370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLKIHNPBDGD"; using Fn = Fn_GLKIHNPBDGD; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* GLKIHNPBDGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGGNIOIBDBC_GLKIHNPBDGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGGNIOIBDBC_GLKIHNPBDGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGGNIOIBDBC) == 0x20, "JGGNIOIBDBC size mismatch");
static_assert(offsetof(JGGNIOIBDBC, AAGKEBFHLMC) == 0x10, "JGGNIOIBDBC.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(JGGNIOIBDBC, KEDEOHMDAEL) == 0x14, "JGGNIOIBDBC.KEDEOHMDAEL offset mismatch");
static_assert(offsetof(JGGNIOIBDBC, KPAHFGEFKEB) == 0x18, "JGGNIOIBDBC.KPAHFGEFKEB offset mismatch");
static_assert(offsetof(JGGNIOIBDBC, GBJLLAJJEOL) == 0x1C, "JGGNIOIBDBC.GBJLLAJJEOL offset mismatch");
UNITYSDK_DIAG_POP
