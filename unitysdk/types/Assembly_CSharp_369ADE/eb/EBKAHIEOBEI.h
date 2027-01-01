#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBKAHIEOBEI_CTOR_OFFSET UNITYSDK_OFFSET(0x15219A80)
#define EBKAHIEOBEI_GET_LATESTVERSION_OFFSET UNITYSDK_OFFSET(0x15219620)
#define EBKAHIEOBEI_SET_LATESTVERSION_OFFSET UNITYSDK_OFFSET(0x15219630)
#define EBKAHIEOBEI_CCNNGPIPKFF_OFFSET UNITYSDK_OFFSET(0x15219640)
#define EBKAHIEOBEI_CABKEIBGPLJ_OFFSET UNITYSDK_OFFSET(0x152199A0)

namespace offsets {
struct EBKAHIEOBEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88477u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBOFAEJHNAL = 0x10u;
    static constexpr ::std::size_t kField__latestVersion_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15219A80u;
    static constexpr ::std::uintptr_t kRva_get_latestVersion = 0x15219620u;
    static constexpr ::std::uintptr_t kRva_set_latestVersion = 0x15219630u;
    static constexpr ::std::uintptr_t kRva_CCNNGPIPKFF = 0x15219640u;
    static constexpr ::std::uintptr_t kRva_CABKEIBGPLJ = 0x152199A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBKAHIEOBEI_TypeDefinitionIndex = 88477u;
#pragma pack(push, 1)
class EBKAHIEOBEI : public ::Il2CppObject {
public:
    ::Il2CppList<::GNKHIPBNELK*>* BBOFAEJHNAL; // 0x10
    ::System::Version* _latestVersion_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15219A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBKAHIEOBEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBKAHIEOBEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_latestVersion = ::System::Version* (*)(void*, const ::MethodInfo*);
    struct Hook_get_latestVersion { static constexpr ::std::uintptr_t rva = 0x15219620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_latestVersion"; using Fn = Fn_get_latestVersion; };
    ::System::Version* get_latestVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBKAHIEOBEI_GET_LATESTVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Version* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBKAHIEOBEI_GET_LATESTVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_latestVersion = ::System::Void (*)(void*, ::System::Version*, const ::MethodInfo*);
    struct Hook_set_latestVersion { static constexpr ::std::uintptr_t rva = 0x15219630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_latestVersion"; using Fn = Fn_set_latestVersion; };
    ::System::Void set_latestVersion(::System::Version* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBKAHIEOBEI_SET_LATESTVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBKAHIEOBEI_SET_LATESTVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCNNGPIPKFF = ::GNKHIPBNELK* (*)(void*, ::System::Version*, ::System::Version*, const ::MethodInfo*);
    struct Hook_CCNNGPIPKFF { static constexpr ::std::uintptr_t rva = 0x15219640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCNNGPIPKFF"; using Fn = Fn_CCNNGPIPKFF; };
    ::GNKHIPBNELK* CCNNGPIPKFF(::System::Version* a1, ::System::Version* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBKAHIEOBEI_CCNNGPIPKFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNKHIPBNELK* (*)(void*, ::System::Version*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBKAHIEOBEI_CCNNGPIPKFF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CABKEIBGPLJ = ::System::Boolean (*)(void*, ::System::Version*, ::System::Version*, const ::MethodInfo*);
    struct Hook_CABKEIBGPLJ { static constexpr ::std::uintptr_t rva = 0x152199A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CABKEIBGPLJ"; using Fn = Fn_CABKEIBGPLJ; };
    ::System::Boolean CABKEIBGPLJ(::System::Version* a1, ::System::Version* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBKAHIEOBEI_CABKEIBGPLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Version*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBKAHIEOBEI_CABKEIBGPLJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBKAHIEOBEI) == 0x20, "EBKAHIEOBEI size mismatch");
static_assert(offsetof(EBKAHIEOBEI, BBOFAEJHNAL) == 0x10, "EBKAHIEOBEI.BBOFAEJHNAL offset mismatch");
static_assert(offsetof(EBKAHIEOBEI, _latestVersion_k_u_BackingField) == 0x18, "EBKAHIEOBEI._latestVersion_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
