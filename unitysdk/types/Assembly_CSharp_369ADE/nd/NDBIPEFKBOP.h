#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDBIPEFKBOP_CTOR_OFFSET UNITYSDK_OFFSET(0xCB962A0)
#define NDBIPEFKBOP_OHONOHHMOMB_OFFSET UNITYSDK_OFFSET(0xCB963B0)
#define NDBIPEFKBOP_EACDPDDBFFN_OFFSET UNITYSDK_OFFSET(0xCB96580)
#define NDBIPEFKBOP_BFLENEMBIBM_OFFSET UNITYSDK_OFFSET(0xCB96610)
#define NDBIPEFKBOP_FLFNCOOPJFB_OFFSET UNITYSDK_OFFSET(0xCB968B0)
#define NDBIPEFKBOP_HABGKBDIJOG_OFFSET UNITYSDK_OFFSET(0xCB96BE0)
#define NDBIPEFKBOP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCB96DF0)

namespace offsets {
struct NDBIPEFKBOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62089u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPOCGAAKACB = 0x10u;
    static constexpr ::std::size_t kField_BDNBPNJJICG = 0x18u;
    static constexpr ::std::size_t kField_CMGBCHMFAFF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB962A0u;
    static constexpr ::std::uintptr_t kRva_OHONOHHMOMB = 0xCB963B0u;
    static constexpr ::std::uintptr_t kRva_EACDPDDBFFN = 0xCB96580u;
    static constexpr ::std::uintptr_t kRva_BFLENEMBIBM = 0xCB96610u;
    static constexpr ::std::uintptr_t kRva_FLFNCOOPJFB = 0xCB968B0u;
    static constexpr ::std::uintptr_t kRva_HABGKBDIJOG = 0xCB96BE0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCB96DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDBIPEFKBOP_TypeDefinitionIndex = 62089u;
#pragma pack(push, 1)
class NDBIPEFKBOP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::NDBIPEFKBOP__u_u_c_u_DisplayClass4_0;
    ::Il2CppObject* NPOCGAAKACB; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::Int32>* BDNBPNJJICG; // 0x18
    ::System::Boolean CMGBCHMFAFF; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB962A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDBIPEFKBOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDBIPEFKBOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHONOHHMOMB = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OHONOHHMOMB { static constexpr ::std::uintptr_t rva = 0xCB963B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHONOHHMOMB"; using Fn = Fn_OHONOHHMOMB; };
    ::System::Void OHONOHHMOMB(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDBIPEFKBOP_OHONOHHMOMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDBIPEFKBOP_OHONOHHMOMB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EACDPDDBFFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EACDPDDBFFN { static constexpr ::std::uintptr_t rva = 0xCB96580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EACDPDDBFFN"; using Fn = Fn_EACDPDDBFFN; };
    ::System::Void EACDPDDBFFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDBIPEFKBOP_EACDPDDBFFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDBIPEFKBOP_EACDPDDBFFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFLENEMBIBM = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::GameObjectPoolUsage, const ::MethodInfo*);
    struct Hook_BFLENEMBIBM { static constexpr ::std::uintptr_t rva = 0xCB96610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFLENEMBIBM"; using Fn = Fn_BFLENEMBIBM; };
    ::System::Void BFLENEMBIBM(::System::Boolean a1, ::RPG::Client::GameObjectPoolUsage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDBIPEFKBOP_BFLENEMBIBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::GameObjectPoolUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDBIPEFKBOP_BFLENEMBIBM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FLFNCOOPJFB = ::System::Void (*)(void*, ::RPG::Client::OnPreloadOperationDelegate*, ::RPG::Client::GameObjectPoolUsage, const ::MethodInfo*);
    struct Hook_FLFNCOOPJFB { static constexpr ::std::uintptr_t rva = 0xCB968B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFNCOOPJFB"; using Fn = Fn_FLFNCOOPJFB; };
    ::System::Void FLFNCOOPJFB(::RPG::Client::OnPreloadOperationDelegate* a1, ::RPG::Client::GameObjectPoolUsage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDBIPEFKBOP_FLFNCOOPJFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OnPreloadOperationDelegate*, ::RPG::Client::GameObjectPoolUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDBIPEFKBOP_FLFNCOOPJFB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HABGKBDIJOG = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HABGKBDIJOG { static constexpr ::std::uintptr_t rva = 0xCB96BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABGKBDIJOG"; using Fn = Fn_HABGKBDIJOG; };
    ::System::Void HABGKBDIJOG(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDBIPEFKBOP_HABGKBDIJOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDBIPEFKBOP_HABGKBDIJOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCB96DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDBIPEFKBOP_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDBIPEFKBOP_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDBIPEFKBOP) == 0x28, "NDBIPEFKBOP size mismatch");
static_assert(offsetof(NDBIPEFKBOP, NPOCGAAKACB) == 0x10, "NDBIPEFKBOP.NPOCGAAKACB offset mismatch");
static_assert(offsetof(NDBIPEFKBOP, BDNBPNJJICG) == 0x18, "NDBIPEFKBOP.BDNBPNJJICG offset mismatch");
static_assert(offsetof(NDBIPEFKBOP, CMGBCHMFAFF) == 0x20, "NDBIPEFKBOP.CMGBCHMFAFF offset mismatch");
UNITYSDK_DIAG_POP
