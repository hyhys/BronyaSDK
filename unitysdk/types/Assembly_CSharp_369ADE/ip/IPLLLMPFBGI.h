#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPLLLMPFBGI_CTOR_OFFSET UNITYSDK_OFFSET(0xBF2DE30)
#define IPLLLMPFBGI_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0xBF2DA20)
#define IPLLLMPFBGI_KHPKDJOJNPK_OFFSET UNITYSDK_OFFSET(0xBF2DA70)
#define IPLLLMPFBGI_FAMKGHCJDAD_OFFSET UNITYSDK_OFFSET(0xBF2DA80)
#define IPLLLMPFBGI_OADLABMHFHK_OFFSET UNITYSDK_OFFSET(0xBF2DBC0)
#define IPLLLMPFBGI_CLODHKHBLFP_OFFSET UNITYSDK_OFFSET(0xBF2DC40)
#define IPLLLMPFBGI_PMOHALPHEEA_OFFSET UNITYSDK_OFFSET(0xBF2DC80)
#define IPLLLMPFBGI_FGLGLHDAEDE_OFFSET UNITYSDK_OFFSET(0xBF2DD20)

namespace offsets {
struct IPLLLMPFBGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80914u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DGJIGNNCIHK = 0x10u;
    static constexpr ::std::size_t kField_ACLPEIKKBEB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF2DE30u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0xBF2DA20u;
    static constexpr ::std::uintptr_t kRva_KHPKDJOJNPK = 0xBF2DA70u;
    static constexpr ::std::uintptr_t kRva_FAMKGHCJDAD = 0xBF2DA80u;
    static constexpr ::std::uintptr_t kRva_OADLABMHFHK = 0xBF2DBC0u;
    static constexpr ::std::uintptr_t kRva_CLODHKHBLFP = 0xBF2DC40u;
    static constexpr ::std::uintptr_t kRva_PMOHALPHEEA = 0xBF2DC80u;
    static constexpr ::std::uintptr_t kRva_FGLGLHDAEDE = 0xBF2DD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPLLLMPFBGI_TypeDefinitionIndex = 80914u;
#pragma pack(push, 1)
class IPLLLMPFBGI : public ::Il2CppObject {
public:
    ::Il2CppList<::CAHJOIJGAHN*>* DGJIGNNCIHK; // 0x10
    ::System::Int32 ACLPEIKKBEB; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF2DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPLLLMPFBGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPLLLMPFBGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0xBF2DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPLLLMPFBGI_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPLLLMPFBGI_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHPKDJOJNPK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KHPKDJOJNPK { static constexpr ::std::uintptr_t rva = 0xBF2DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHPKDJOJNPK"; using Fn = Fn_KHPKDJOJNPK; };
    ::System::Int32 KHPKDJOJNPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPLLLMPFBGI_KHPKDJOJNPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPLLLMPFBGI_KHPKDJOJNPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAMKGHCJDAD = ::CAHJOIJGAHN* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FAMKGHCJDAD { static constexpr ::std::uintptr_t rva = 0xBF2DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAMKGHCJDAD"; using Fn = Fn_FAMKGHCJDAD; };
    ::CAHJOIJGAHN* FAMKGHCJDAD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPLLLMPFBGI_FAMKGHCJDAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAHJOIJGAHN* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPLLLMPFBGI_FAMKGHCJDAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OADLABMHFHK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OADLABMHFHK { static constexpr ::std::uintptr_t rva = 0xBF2DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OADLABMHFHK"; using Fn = Fn_OADLABMHFHK; };
    ::Il2CppObject* OADLABMHFHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPLLLMPFBGI_OADLABMHFHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPLLLMPFBGI_OADLABMHFHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLODHKHBLFP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CLODHKHBLFP { static constexpr ::std::uintptr_t rva = 0xBF2DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLODHKHBLFP"; using Fn = Fn_CLODHKHBLFP; };
    ::Il2CppObject* CLODHKHBLFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPLLLMPFBGI_CLODHKHBLFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPLLLMPFBGI_CLODHKHBLFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMOHALPHEEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMOHALPHEEA { static constexpr ::std::uintptr_t rva = 0xBF2DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMOHALPHEEA"; using Fn = Fn_PMOHALPHEEA; };
    ::System::Void PMOHALPHEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPLLLMPFBGI_PMOHALPHEEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPLLLMPFBGI_PMOHALPHEEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGLGLHDAEDE = ::CAHJOIJGAHN* (*)(void*, ::JJKEEKKIBEK*, const ::MethodInfo*);
    struct Hook_FGLGLHDAEDE { static constexpr ::std::uintptr_t rva = 0xBF2DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGLGLHDAEDE"; using Fn = Fn_FGLGLHDAEDE; };
    ::CAHJOIJGAHN* FGLGLHDAEDE(::JJKEEKKIBEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPLLLMPFBGI_FGLGLHDAEDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAHJOIJGAHN* (*)(void*, ::JJKEEKKIBEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPLLLMPFBGI_FGLGLHDAEDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPLLLMPFBGI) == 0x20, "IPLLLMPFBGI size mismatch");
static_assert(offsetof(IPLLLMPFBGI, DGJIGNNCIHK) == 0x10, "IPLLLMPFBGI.DGJIGNNCIHK offset mismatch");
static_assert(offsetof(IPLLLMPFBGI, ACLPEIKKBEB) == 0x18, "IPLLLMPFBGI.ACLPEIKKBEB offset mismatch");
UNITYSDK_DIAG_POP
