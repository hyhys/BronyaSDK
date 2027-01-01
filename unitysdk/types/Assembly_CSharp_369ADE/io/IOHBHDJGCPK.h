#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOHBHDJGCPK_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC6660)
#define IOHBHDJGCPK_BKKAGOAIBNG_OFFSET UNITYSDK_OFFSET(0xBEC6680)
#define IOHBHDJGCPK_CNKDEBMHLIE_OFFSET UNITYSDK_OFFSET(0xBEC6700)
#define IOHBHDJGCPK_MHNDKHBNJHJ_OFFSET UNITYSDK_OFFSET(0xBEC6AF0)
#define IOHBHDJGCPK_NIPMDPCPCMK_OFFSET UNITYSDK_OFFSET(0xBEC6E50)
#define IOHBHDJGCPK_GLDHDEFHPPD_OFFSET UNITYSDK_OFFSET(0xBEC7160)
#define IOHBHDJGCPK_NHLDCMICPMO_OFFSET UNITYSDK_OFFSET(0xBEC7510)
#define IOHBHDJGCPK_GBOENALBIIC_OFFSET UNITYSDK_OFFSET(0xBEC7640)
#define IOHBHDJGCPK_FMJJKDFMHLO_OFFSET UNITYSDK_OFFSET(0xBEC7040)
#define IOHBHDJGCPK_BNMLCINFDCB_OFFSET UNITYSDK_OFFSET(0xBEC7400)
#define IOHBHDJGCPK_DPFOPKIHKNO_OFFSET UNITYSDK_OFFSET(0xBEC6A70)

namespace offsets {
struct IOHBHDJGCPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78370u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCKIBEPNFOE = 0x10u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x18u;
    static constexpr ::std::size_t kField_GCFHKJJNIFH = 0x20u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x28u;
    static constexpr ::std::size_t kField_DJLOFBEABDA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC6660u;
    static constexpr ::std::uintptr_t kRva_BKKAGOAIBNG = 0xBEC6680u;
    static constexpr ::std::uintptr_t kRva_CNKDEBMHLIE = 0xBEC6700u;
    static constexpr ::std::uintptr_t kRva_MHNDKHBNJHJ = 0xBEC6AF0u;
    static constexpr ::std::uintptr_t kRva_NIPMDPCPCMK = 0xBEC6E50u;
    static constexpr ::std::uintptr_t kRva_GLDHDEFHPPD = 0xBEC7160u;
    static constexpr ::std::uintptr_t kRva_NHLDCMICPMO = 0xBEC7510u;
    static constexpr ::std::uintptr_t kRva_GBOENALBIIC = 0xBEC7640u;
    static constexpr ::std::uintptr_t kRva_FMJJKDFMHLO = 0xBEC7040u;
    static constexpr ::std::uintptr_t kRva_BNMLCINFDCB = 0xBEC7400u;
    static constexpr ::std::uintptr_t kRva_DPFOPKIHKNO = 0xBEC6A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOHBHDJGCPK_TypeDefinitionIndex = 78370u;
#pragma pack(push, 1)
class IOHBHDJGCPK : public ::Il2CppObject {
public:
    using u_u_c = ::IOHBHDJGCPK__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::IOHBHDJGCPK__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::IOHBHDJGCPK__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::IOHBHDJGCPK__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::IOHBHDJGCPK__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass6_1 = ::IOHBHDJGCPK__u_u_c_u_DisplayClass6_1;
    using u_u_c_u_DisplayClass6_2 = ::IOHBHDJGCPK__u_u_c_u_DisplayClass6_2;
    using u_u_c_u_DisplayClass7_0 = ::IOHBHDJGCPK__u_u_c_u_DisplayClass7_0;
    ::AMOGJEDKANE* HCKIBEPNFOE; // 0x10
    ::HMKNDJECFJF* MJHHLOPFDNK; // 0x18
    ::FFOAFCPMFCA* GCFHKJJNIFH; // 0x20
    ::RPG::Client::ComicDessert::Service::ComicDessertWindowService* MPFFGNPIDOA; // 0x28
    ::BACPDKLFMAF* DJLOFBEABDA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HMKNDJECFJF*, ::BACPDKLFMAF*, ::RPG::Client::ComicDessert::Service::ComicDessertWindowService*, ::FFOAFCPMFCA*, ::AMOGJEDKANE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HMKNDJECFJF* a1, ::BACPDKLFMAF* a2, ::RPG::Client::ComicDessert::Service::ComicDessertWindowService* a3, ::FFOAFCPMFCA* a4, ::AMOGJEDKANE* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMKNDJECFJF*, ::BACPDKLFMAF*, ::RPG::Client::ComicDessert::Service::ComicDessertWindowService*, ::FFOAFCPMFCA*, ::AMOGJEDKANE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BKKAGOAIBNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKKAGOAIBNG { static constexpr ::std::uintptr_t rva = 0xBEC6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKKAGOAIBNG"; using Fn = Fn_BKKAGOAIBNG; };
    ::System::Void BKKAGOAIBNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_BKKAGOAIBNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_BKKAGOAIBNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNKDEBMHLIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNKDEBMHLIE { static constexpr ::std::uintptr_t rva = 0xBEC6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNKDEBMHLIE"; using Fn = Fn_CNKDEBMHLIE; };
    ::System::Void CNKDEBMHLIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_CNKDEBMHLIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_CNKDEBMHLIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHNDKHBNJHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHNDKHBNJHJ { static constexpr ::std::uintptr_t rva = 0xBEC6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHNDKHBNJHJ"; using Fn = Fn_MHNDKHBNJHJ; };
    ::System::Void MHNDKHBNJHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_MHNDKHBNJHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_MHNDKHBNJHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIPMDPCPCMK = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NIPMDPCPCMK { static constexpr ::std::uintptr_t rva = 0xBEC6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIPMDPCPCMK"; using Fn = Fn_NIPMDPCPCMK; };
    ::Il2CppObject* NIPMDPCPCMK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_NIPMDPCPCMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_NIPMDPCPCMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLDHDEFHPPD = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GLDHDEFHPPD { static constexpr ::std::uintptr_t rva = 0xBEC7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLDHDEFHPPD"; using Fn = Fn_GLDHDEFHPPD; };
    ::RPG::Client::Promises::IPromise* GLDHDEFHPPD(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_GLDHDEFHPPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_GLDHDEFHPPD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NHLDCMICPMO = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::LittleGameLevelConfig*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NHLDCMICPMO { static constexpr ::std::uintptr_t rva = 0xBEC7510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHLDCMICPMO"; using Fn = Fn_NHLDCMICPMO; };
    ::System::Void NHLDCMICPMO(::System::UInt32 a1, ::RPG::GameCore::LittleGameLevelConfig* a2, ::System::Boolean a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_NHLDCMICPMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::LittleGameLevelConfig*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_NHLDCMICPMO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GBOENALBIIC = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::LittleGameLevelConfig*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GBOENALBIIC { static constexpr ::std::uintptr_t rva = 0xBEC7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBOENALBIIC"; using Fn = Fn_GBOENALBIIC; };
    ::System::Void GBOENALBIIC(::System::UInt32 a1, ::RPG::GameCore::LittleGameLevelConfig* a2, ::System::Boolean a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_GBOENALBIIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::LittleGameLevelConfig*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_GBOENALBIIC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FMJJKDFMHLO = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FMJJKDFMHLO { static constexpr ::std::uintptr_t rva = 0xBEC7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMJJKDFMHLO"; using Fn = Fn_FMJJKDFMHLO; };
    static ::Il2CppObject* FMJJKDFMHLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_FMJJKDFMHLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_FMJJKDFMHLO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BNMLCINFDCB = ::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*);
    struct Hook_BNMLCINFDCB { static constexpr ::std::uintptr_t rva = 0xBEC7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNMLCINFDCB"; using Fn = Fn_BNMLCINFDCB; };
    static ::RPG::Client::Promises::IPromise* BNMLCINFDCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_BNMLCINFDCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_BNMLCINFDCB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DPFOPKIHKNO = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DPFOPKIHKNO { static constexpr ::std::uintptr_t rva = 0xBEC6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFOPKIHKNO"; using Fn = Fn_DPFOPKIHKNO; };
    static ::System::Void DPFOPKIHKNO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHBHDJGCPK_DPFOPKIHKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHBHDJGCPK_DPFOPKIHKNO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOHBHDJGCPK) == 0x38, "IOHBHDJGCPK size mismatch");
static_assert(offsetof(IOHBHDJGCPK, HCKIBEPNFOE) == 0x10, "IOHBHDJGCPK.HCKIBEPNFOE offset mismatch");
static_assert(offsetof(IOHBHDJGCPK, MJHHLOPFDNK) == 0x18, "IOHBHDJGCPK.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(IOHBHDJGCPK, GCFHKJJNIFH) == 0x20, "IOHBHDJGCPK.GCFHKJJNIFH offset mismatch");
static_assert(offsetof(IOHBHDJGCPK, MPFFGNPIDOA) == 0x28, "IOHBHDJGCPK.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(IOHBHDJGCPK, DJLOFBEABDA) == 0x30, "IOHBHDJGCPK.DJLOFBEABDA offset mismatch");
UNITYSDK_DIAG_POP
