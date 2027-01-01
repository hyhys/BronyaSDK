#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define LBDOPJFLJDE_CTOR_OFFSET UNITYSDK_OFFSET(0xC5C4420)
#define LBDOPJFLJDE_MNDLOBLBJGI_OFFSET UNITYSDK_OFFSET(0xC5C3A60)
#define LBDOPJFLJDE_LBFGNFIHOHO_OFFSET UNITYSDK_OFFSET(0xC5C3A70)
#define LBDOPJFLJDE_DKAMHDLBEKO_OFFSET UNITYSDK_OFFSET(0xC5C3B50)
#define LBDOPJFLJDE_CCJCOOINKBO_OFFSET UNITYSDK_OFFSET(0xC5C3D60)
#define LBDOPJFLJDE_OIKNFBDBCKO_OFFSET UNITYSDK_OFFSET(0xC5C3E80)
#define LBDOPJFLJDE_HFDIIALGNPP_OFFSET UNITYSDK_OFFSET(0xC5C3E90)
#define LBDOPJFLJDE_LBMANPPLHLM_OFFSET UNITYSDK_OFFSET(0xC5C3DE0)
#define LBDOPJFLJDE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC5C3F60)
#define LBDOPJFLJDE_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xC5C3B00)
#define LBDOPJFLJDE_DNOCHGLGDOA_OFFSET UNITYSDK_OFFSET(0xC5C42E0)
#define LBDOPJFLJDE_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xC5C4350)
#define LBDOPJFLJDE_FMJPMFEDIJL_OFFSET UNITYSDK_OFFSET(0xC5C43A0)

namespace offsets {
struct LBDOPJFLJDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62421u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPMLNHKCFNC = 0x10u;
    static constexpr ::std::size_t kField_GFAKDLGDHHF = 0x18u;
    static constexpr ::std::size_t kField_HKJADIGJKNB = 0x28u;
    static constexpr ::std::size_t kField_NMEPMMGPJDH = 0x29u;
    static constexpr ::std::size_t kField_MBKFKOHFPAA = 0x2Au;
    static constexpr ::std::size_t kField_HAGODFEHOEJ = 0x2Cu;
    static constexpr ::std::size_t kField_BBHHNPFDKCF = 0x30u;
    static constexpr ::std::size_t kField_CEEFEBAMEGO = 0x34u;
    static constexpr ::std::uint32_t kStatic_FPGIPPKFFAM = 0x560A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5C4420u;
    static constexpr ::std::uintptr_t kRva_MNDLOBLBJGI = 0xC5C3A60u;
    static constexpr ::std::uintptr_t kRva_LBFGNFIHOHO = 0xC5C3A70u;
    static constexpr ::std::uintptr_t kRva_DKAMHDLBEKO = 0xC5C3B50u;
    static constexpr ::std::uintptr_t kRva_CCJCOOINKBO = 0xC5C3D60u;
    static constexpr ::std::uintptr_t kRva_OIKNFBDBCKO = 0xC5C3E80u;
    static constexpr ::std::uintptr_t kRva_HFDIIALGNPP = 0xC5C3E90u;
    static constexpr ::std::uintptr_t kRva_LBMANPPLHLM = 0xC5C3DE0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC5C3F60u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xC5C3B00u;
    static constexpr ::std::uintptr_t kRva_DNOCHGLGDOA = 0xC5C42E0u;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0xC5C4350u;
    static constexpr ::std::uintptr_t kRva_FMJPMFEDIJL = 0xC5C43A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBDOPJFLJDE_TypeDefinitionIndex = 62421u;
#pragma pack(push, 1)
class LBDOPJFLJDE : public ::Il2CppObject {
public:
    ::System::String* IPMLNHKCFNC; // 0x10
    ::System::Guid GFAKDLGDHHF; // 0x18
    ::System::Boolean HKJADIGJKNB; // 0x28
    ::System::Boolean NMEPMMGPJDH; // 0x29
    ::System::Boolean MBKFKOHFPAA; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::Single HAGODFEHOEJ; // 0x2C
    ::System::Int32 BBHHNPFDKCF; // 0x30
    ::System::Single CEEFEBAMEGO; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LBDOPJFLJDE** StaticGet_FPGIPPKFFAM() noexcept {
        return reinterpret_cast<::LBDOPJFLJDE**>(::Il2CppClass::GetStaticFieldFromIndex(LBDOPJFLJDE_TypeDefinitionIndex, 0x560A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5C4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDOPJFLJDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDOPJFLJDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNDLOBLBJGI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNDLOBLBJGI { static constexpr ::std::uintptr_t rva = 0xC5C3A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNDLOBLBJGI"; using Fn = Fn_MNDLOBLBJGI; };
    ::System::Boolean MNDLOBLBJGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDOPJFLJDE_MNDLOBLBJGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDOPJFLJDE_MNDLOBLBJGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LBFGNFIHOHO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LBFGNFIHOHO { static constexpr ::std::uintptr_t rva = 0xC5C3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBFGNFIHOHO"; using Fn = Fn_LBFGNFIHOHO; };
    ::System::Void LBFGNFIHOHO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDOPJFLJDE_LBFGNFIHOHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDOPJFLJDE_LBFGNFIHOHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKAMHDLBEKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKAMHDLBEKO { static constexpr ::std::uintptr_t rva = 0xC5C3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKAMHDLBEKO"; using Fn = Fn_DKAMHDLBEKO; };
    ::System::Void DKAMHDLBEKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDOPJFLJDE_DKAMHDLBEKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDOPJFLJDE_DKAMHDLBEKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCJCOOINKBO = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_CCJCOOINKBO { static constexpr ::std::uintptr_t rva = 0xC5C3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCJCOOINKBO"; using Fn = Fn_CCJCOOINKBO; };
    ::System::Void CCJCOOINKBO(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDOPJFLJDE_CCJCOOINKBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDOPJFLJDE_CCJCOOINKBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIKNFBDBCKO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OIKNFBDBCKO { static constexpr ::std::uintptr_t rva = 0xC5C3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIKNFBDBCKO"; using Fn = Fn_OIKNFBDBCKO; };
    ::System::Boolean OIKNFBDBCKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDOPJFLJDE_OIKNFBDBCKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDOPJFLJDE_OIKNFBDBCKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFDIIALGNPP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HFDIIALGNPP { static constexpr ::std::uintptr_t rva = 0xC5C3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFDIIALGNPP"; using Fn = Fn_HFDIIALGNPP; };
    ::System::Void HFDIIALGNPP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDOPJFLJDE_HFDIIALGNPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDOPJFLJDE_HFDIIALGNPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBMANPPLHLM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LBMANPPLHLM { static constexpr ::std::uintptr_t rva = 0xC5C3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBMANPPLHLM"; using Fn = Fn_LBMANPPLHLM; };
    ::System::Void LBMANPPLHLM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDOPJFLJDE_LBMANPPLHLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDOPJFLJDE_LBMANPPLHLM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC5C3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Boolean JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDOPJFLJDE_JLANKNHFKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDOPJFLJDE_JLANKNHFKCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xC5C3B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDOPJFLJDE_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDOPJFLJDE_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNOCHGLGDOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNOCHGLGDOA { static constexpr ::std::uintptr_t rva = 0xC5C42E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNOCHGLGDOA"; using Fn = Fn_DNOCHGLGDOA; };
    ::System::Void DNOCHGLGDOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDOPJFLJDE_DNOCHGLGDOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDOPJFLJDE_DNOCHGLGDOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0xC5C4350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDOPJFLJDE_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDOPJFLJDE_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMJPMFEDIJL = ::LBDOPJFLJDE* (*)(const ::MethodInfo*);
    struct Hook_FMJPMFEDIJL { static constexpr ::std::uintptr_t rva = 0xC5C43A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMJPMFEDIJL"; using Fn = Fn_FMJPMFEDIJL; };
    static ::LBDOPJFLJDE* FMJPMFEDIJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDOPJFLJDE_FMJPMFEDIJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBDOPJFLJDE* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDOPJFLJDE_FMJPMFEDIJL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBDOPJFLJDE) == 0x38, "LBDOPJFLJDE size mismatch");
static_assert(offsetof(LBDOPJFLJDE, IPMLNHKCFNC) == 0x10, "LBDOPJFLJDE.IPMLNHKCFNC offset mismatch");
static_assert(offsetof(LBDOPJFLJDE, GFAKDLGDHHF) == 0x18, "LBDOPJFLJDE.GFAKDLGDHHF offset mismatch");
static_assert(offsetof(LBDOPJFLJDE, HKJADIGJKNB) == 0x28, "LBDOPJFLJDE.HKJADIGJKNB offset mismatch");
static_assert(offsetof(LBDOPJFLJDE, NMEPMMGPJDH) == 0x29, "LBDOPJFLJDE.NMEPMMGPJDH offset mismatch");
static_assert(offsetof(LBDOPJFLJDE, MBKFKOHFPAA) == 0x2A, "LBDOPJFLJDE.MBKFKOHFPAA offset mismatch");
static_assert(offsetof(LBDOPJFLJDE, HAGODFEHOEJ) == 0x2C, "LBDOPJFLJDE.HAGODFEHOEJ offset mismatch");
static_assert(offsetof(LBDOPJFLJDE, BBHHNPFDKCF) == 0x30, "LBDOPJFLJDE.BBHHNPFDKCF offset mismatch");
static_assert(offsetof(LBDOPJFLJDE, CEEFEBAMEGO) == 0x34, "LBDOPJFLJDE.CEEFEBAMEGO offset mismatch");
UNITYSDK_DIAG_POP
