#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCFLDDIEHJE_CTOR_OFFSET UNITYSDK_OFFSET(0x176C6A30)
#define HCFLDDIEHJE_ILFFPODAGKP_OFFSET UNITYSDK_OFFSET(0x176C63F0)
#define HCFLDDIEHJE_HKCFMHKLNBA_OFFSET UNITYSDK_OFFSET(0x176C6500)
#define HCFLDDIEHJE_PILBHDLILBC_OFFSET UNITYSDK_OFFSET(0x176C6630)
#define HCFLDDIEHJE_KDJOCCNMOIH_OFFSET UNITYSDK_OFFSET(0x176C66F0)
#define HCFLDDIEHJE_KANJEGLHOBN_OFFSET UNITYSDK_OFFSET(0x176C67D0)
#define HCFLDDIEHJE_FMPAOKGPMNG_OFFSET UNITYSDK_OFFSET(0x176C6870)

namespace offsets {
struct HCFLDDIEHJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63588u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGANLLPIFHH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176C6A30u;
    static constexpr ::std::uintptr_t kRva_ILFFPODAGKP = 0x176C63F0u;
    static constexpr ::std::uintptr_t kRva_HKCFMHKLNBA = 0x176C6500u;
    static constexpr ::std::uintptr_t kRva_PILBHDLILBC = 0x176C6630u;
    static constexpr ::std::uintptr_t kRva_KDJOCCNMOIH = 0x176C66F0u;
    static constexpr ::std::uintptr_t kRva_KANJEGLHOBN = 0x176C67D0u;
    static constexpr ::std::uintptr_t kRva_FMPAOKGPMNG = 0x176C6870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCFLDDIEHJE_TypeDefinitionIndex = 63588u;
#pragma pack(push, 1)
class HCFLDDIEHJE : public ::Il2CppObject {
public:
    ::Il2CppList<::HGAFIPIKPLJ*>* LGANLLPIFHH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176C6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFLDDIEHJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFLDDIEHJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILFFPODAGKP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ILFFPODAGKP { static constexpr ::std::uintptr_t rva = 0x176C63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFFPODAGKP"; using Fn = Fn_ILFFPODAGKP; };
    ::System::Void ILFFPODAGKP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFLDDIEHJE_ILFFPODAGKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFLDDIEHJE_ILFFPODAGKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKCFMHKLNBA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HKCFMHKLNBA { static constexpr ::std::uintptr_t rva = 0x176C6500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKCFMHKLNBA"; using Fn = Fn_HKCFMHKLNBA; };
    ::System::Void HKCFMHKLNBA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFLDDIEHJE_HKCFMHKLNBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFLDDIEHJE_HKCFMHKLNBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PILBHDLILBC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PILBHDLILBC { static constexpr ::std::uintptr_t rva = 0x176C6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PILBHDLILBC"; using Fn = Fn_PILBHDLILBC; };
    ::System::Void PILBHDLILBC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFLDDIEHJE_PILBHDLILBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFLDDIEHJE_PILBHDLILBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDJOCCNMOIH = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KDJOCCNMOIH { static constexpr ::std::uintptr_t rva = 0x176C66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDJOCCNMOIH"; using Fn = Fn_KDJOCCNMOIH; };
    ::System::Boolean KDJOCCNMOIH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFLDDIEHJE_KDJOCCNMOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFLDDIEHJE_KDJOCCNMOIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANJEGLHOBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANJEGLHOBN { static constexpr ::std::uintptr_t rva = 0x176C67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANJEGLHOBN"; using Fn = Fn_KANJEGLHOBN; };
    ::System::Void KANJEGLHOBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFLDDIEHJE_KANJEGLHOBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFLDDIEHJE_KANJEGLHOBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMPAOKGPMNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPAOKGPMNG { static constexpr ::std::uintptr_t rva = 0x176C6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPAOKGPMNG"; using Fn = Fn_FMPAOKGPMNG; };
    ::System::Void FMPAOKGPMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFLDDIEHJE_FMPAOKGPMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFLDDIEHJE_FMPAOKGPMNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCFLDDIEHJE) == 0x18, "HCFLDDIEHJE size mismatch");
static_assert(offsetof(HCFLDDIEHJE, LGANLLPIFHH) == 0x10, "HCFLDDIEHJE.LGANLLPIFHH offset mismatch");
UNITYSDK_DIAG_POP
