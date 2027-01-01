#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJOPCAAPOGB_CTOR_OFFSET UNITYSDK_OFFSET(0x17517B90)
#define GJOPCAAPOGB_HMJABMPPLAP_OFFSET UNITYSDK_OFFSET(0x17517D10)
#define GJOPCAAPOGB_KDMMEKFGJKI_OFFSET UNITYSDK_OFFSET(0x17518980)
#define GJOPCAAPOGB_KJDOBKJCNFD_OFFSET UNITYSDK_OFFSET(0x175198C0)
#define GJOPCAAPOGB_GPPPACGNEJH_OFFSET UNITYSDK_OFFSET(0x175185C0)
#define GJOPCAAPOGB_HKECHLFFDIN_OFFSET UNITYSDK_OFFSET(0x17518430)
#define GJOPCAAPOGB_HAKHCANCCKK_OFFSET UNITYSDK_OFFSET(0x175188C0)
#define GJOPCAAPOGB_LNAELNMBAKH_OFFSET UNITYSDK_OFFSET(0x17519040)

namespace offsets {
struct GJOPCAAPOGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82594u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKDHAMAGMHI = 0x10u;
    static constexpr ::std::size_t kField_OJEINPDJNCG = 0x18u;
    static constexpr ::std::size_t kField_EDKNMEKFLFN = 0x20u;
    static constexpr ::std::size_t kField_BEFFDNIJFCO = 0x28u;
    static constexpr ::std::size_t kField_FEDBAGKFNMJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17517B90u;
    static constexpr ::std::uintptr_t kRva_HMJABMPPLAP = 0x17517D10u;
    static constexpr ::std::uintptr_t kRva_KDMMEKFGJKI = 0x17518980u;
    static constexpr ::std::uintptr_t kRva_KJDOBKJCNFD = 0x175198C0u;
    static constexpr ::std::uintptr_t kRva_GPPPACGNEJH = 0x175185C0u;
    static constexpr ::std::uintptr_t kRva_HKECHLFFDIN = 0x17518430u;
    static constexpr ::std::uintptr_t kRva_HAKHCANCCKK = 0x175188C0u;
    static constexpr ::std::uintptr_t kRva_LNAELNMBAKH = 0x17519040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJOPCAAPOGB_TypeDefinitionIndex = 82594u;
#pragma pack(push, 1)
class GJOPCAAPOGB : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass12_0 = ::GJOPCAAPOGB__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass6_0 = ::GJOPCAAPOGB__u_u_c_u_DisplayClass6_0;
    ::CIEKNKNAHMB* IKDHAMAGMHI; // 0x10
    ::Il2CppObject* OJEINPDJNCG; // 0x18
    ::EHIOLMFKBNL* EDKNMEKFLFN; // 0x20
    ::KKOGDKBBACD* BEFFDNIJFCO; // 0x28
    ::KPDDLJENLMC* FEDBAGKFNMJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CIEKNKNAHMB*, ::EHIOLMFKBNL*, ::KPDDLJENLMC*, ::KKOGDKBBACD*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17517B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CIEKNKNAHMB* a1, ::EHIOLMFKBNL* a2, ::KPDDLJENLMC* a3, ::KKOGDKBBACD* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOPCAAPOGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIEKNKNAHMB*, ::EHIOLMFKBNL*, ::KPDDLJENLMC*, ::KKOGDKBBACD*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOPCAAPOGB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HMJABMPPLAP = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::DEOCAEACKGG**, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMJABMPPLAP { static constexpr ::std::uintptr_t rva = 0x17517D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMJABMPPLAP"; using Fn = Fn_HMJABMPPLAP; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode HMJABMPPLAP(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::DEOCAEACKGG** a4, ::System::Boolean a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOPCAAPOGB_HMJABMPPLAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::DEOCAEACKGG**, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOPCAAPOGB_HMJABMPPLAP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_KDMMEKFGJKI = ::System::Boolean (*)(void*, ::DEOCAEACKGG*, ::IMDADFJCGIB**, const ::MethodInfo*);
    struct Hook_KDMMEKFGJKI { static constexpr ::std::uintptr_t rva = 0x17518980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDMMEKFGJKI"; using Fn = Fn_KDMMEKFGJKI; };
    ::System::Boolean KDMMEKFGJKI(::DEOCAEACKGG* a1, ::IMDADFJCGIB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOPCAAPOGB_KDMMEKFGJKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DEOCAEACKGG*, ::IMDADFJCGIB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOPCAAPOGB_KDMMEKFGJKI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KJDOBKJCNFD = ::System::Void (*)(void*, ::IMDADFJCGIB*, const ::MethodInfo*);
    struct Hook_KJDOBKJCNFD { static constexpr ::std::uintptr_t rva = 0x175198C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJDOBKJCNFD"; using Fn = Fn_KJDOBKJCNFD; };
    ::System::Void KJDOBKJCNFD(::IMDADFJCGIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOPCAAPOGB_KJDOBKJCNFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMDADFJCGIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOPCAAPOGB_KJDOBKJCNFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPPPACGNEJH = ::System::Boolean (*)(void*, ::Il2CppList<::AOPFJGOELGI*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GPPPACGNEJH { static constexpr ::std::uintptr_t rva = 0x175185C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPPPACGNEJH"; using Fn = Fn_GPPPACGNEJH; };
    ::System::Boolean GPPPACGNEJH(::Il2CppList<::AOPFJGOELGI*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOPCAAPOGB_GPPPACGNEJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::AOPFJGOELGI*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOPCAAPOGB_GPPPACGNEJH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKECHLFFDIN = ::System::Boolean (*)(void*, ::Il2CppList<::AOPFJGOELGI*>*, const ::MethodInfo*);
    struct Hook_HKECHLFFDIN { static constexpr ::std::uintptr_t rva = 0x17518430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKECHLFFDIN"; using Fn = Fn_HKECHLFFDIN; };
    ::System::Boolean HKECHLFFDIN(::Il2CppList<::AOPFJGOELGI*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOPCAAPOGB_HKECHLFFDIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::AOPFJGOELGI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOPCAAPOGB_HKECHLFFDIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAKHCANCCKK = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_HAKHCANCCKK { static constexpr ::std::uintptr_t rva = 0x175188C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAKHCANCCKK"; using Fn = Fn_HAKHCANCCKK; };
    ::System::Boolean HAKHCANCCKK(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOPCAAPOGB_HAKHCANCCKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOPCAAPOGB_HAKHCANCCKK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNAELNMBAKH = ::System::Boolean (*)(void*, ::DEOCAEACKGG*, const ::MethodInfo*);
    struct Hook_LNAELNMBAKH { static constexpr ::std::uintptr_t rva = 0x17519040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNAELNMBAKH"; using Fn = Fn_LNAELNMBAKH; };
    ::System::Boolean LNAELNMBAKH(::DEOCAEACKGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOPCAAPOGB_LNAELNMBAKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DEOCAEACKGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOPCAAPOGB_LNAELNMBAKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJOPCAAPOGB) == 0x38, "GJOPCAAPOGB size mismatch");
static_assert(offsetof(GJOPCAAPOGB, IKDHAMAGMHI) == 0x10, "GJOPCAAPOGB.IKDHAMAGMHI offset mismatch");
static_assert(offsetof(GJOPCAAPOGB, OJEINPDJNCG) == 0x18, "GJOPCAAPOGB.OJEINPDJNCG offset mismatch");
static_assert(offsetof(GJOPCAAPOGB, EDKNMEKFLFN) == 0x20, "GJOPCAAPOGB.EDKNMEKFLFN offset mismatch");
static_assert(offsetof(GJOPCAAPOGB, BEFFDNIJFCO) == 0x28, "GJOPCAAPOGB.BEFFDNIJFCO offset mismatch");
static_assert(offsetof(GJOPCAAPOGB, FEDBAGKFNMJ) == 0x30, "GJOPCAAPOGB.FEDBAGKFNMJ offset mismatch");
UNITYSDK_DIAG_POP
