#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIFCMGADLEI_CTOR_OFFSET UNITYSDK_OFFSET(0xC3A7910)
#define KIFCMGADLEI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC3A7210)
#define KIFCMGADLEI_HMIHOMIAOCB_OFFSET UNITYSDK_OFFSET(0xC3A7250)
#define KIFCMGADLEI_MCLMOECKKFL_OFFSET UNITYSDK_OFFSET(0xC3A7400)
#define KIFCMGADLEI_HDFLJMNOEBC_OFFSET UNITYSDK_OFFSET(0xC3A7630)
#define KIFCMGADLEI_IEICEOCKADM_OFFSET UNITYSDK_OFFSET(0xC3A76F0)
#define KIFCMGADLEI_IHOGIONAAAO_OFFSET UNITYSDK_OFFSET(0xC3A7750)
#define KIFCMGADLEI_GLCAMCHCJBE_OFFSET UNITYSDK_OFFSET(0xC3A7810)
#define KIFCMGADLEI_JOGPOKAPKLE_OFFSET UNITYSDK_OFFSET(0xC3A7870)

namespace offsets {
struct KIFCMGADLEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65991u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LICDPJJEAGG = 0x10u;
    static constexpr ::std::size_t kField_FKFADAODHOC = 0x18u;
    static constexpr ::std::size_t kField_LPDAIJPKFIJ = 0x20u;
    static constexpr ::std::size_t kField_NKKGDBMIFLF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3A7910u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC3A7210u;
    static constexpr ::std::uintptr_t kRva_HMIHOMIAOCB = 0xC3A7250u;
    static constexpr ::std::uintptr_t kRva_MCLMOECKKFL = 0xC3A7400u;
    static constexpr ::std::uintptr_t kRva_HDFLJMNOEBC = 0xC3A7630u;
    static constexpr ::std::uintptr_t kRva_IEICEOCKADM = 0xC3A76F0u;
    static constexpr ::std::uintptr_t kRva_IHOGIONAAAO = 0xC3A7750u;
    static constexpr ::std::uintptr_t kRva_GLCAMCHCJBE = 0xC3A7810u;
    static constexpr ::std::uintptr_t kRva_JOGPOKAPKLE = 0xC3A7870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIFCMGADLEI_TypeDefinitionIndex = 65991u;
#pragma pack(push, 1)
class KIFCMGADLEI : public ::Il2CppObject {
public:
    using GKBOILEBMDB = ::KIFCMGADLEI__GKBOILEBMDB;
    using u_u_O = ::KIFCMGADLEI__u_u_O;
    ::KIFCMGADLEI__GKBOILEBMDB* LICDPJJEAGG; // 0x10
    ::KIFCMGADLEI__GKBOILEBMDB* FKFADAODHOC; // 0x18
    ::KIFCMGADLEI__GKBOILEBMDB* LPDAIJPKFIJ; // 0x20
    ::KIFCMGADLEI__GKBOILEBMDB* NKKGDBMIFLF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3A7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCMGADLEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCMGADLEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC3A7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCMGADLEI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCMGADLEI_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMIHOMIAOCB = ::RPG::GameCore::ChimeraDuelNodeContainer* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HMIHOMIAOCB { static constexpr ::std::uintptr_t rva = 0xC3A7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMIHOMIAOCB"; using Fn = Fn_HMIHOMIAOCB; };
    ::RPG::GameCore::ChimeraDuelNodeContainer* HMIHOMIAOCB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCMGADLEI_HMIHOMIAOCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelNodeContainer* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCMGADLEI_HMIHOMIAOCB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCLMOECKKFL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MCLMOECKKFL { static constexpr ::std::uintptr_t rva = 0xC3A7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCLMOECKKFL"; using Fn = Fn_MCLMOECKKFL; };
    ::System::Void MCLMOECKKFL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCMGADLEI_MCLMOECKKFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCMGADLEI_MCLMOECKKFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDFLJMNOEBC = ::RPG::GameCore::ChimeraDuelConditionConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HDFLJMNOEBC { static constexpr ::std::uintptr_t rva = 0xC3A7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDFLJMNOEBC"; using Fn = Fn_HDFLJMNOEBC; };
    ::RPG::GameCore::ChimeraDuelConditionConfig* HDFLJMNOEBC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCMGADLEI_HDFLJMNOEBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelConditionConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCMGADLEI_HDFLJMNOEBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEICEOCKADM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IEICEOCKADM { static constexpr ::std::uintptr_t rva = 0xC3A76F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEICEOCKADM"; using Fn = Fn_IEICEOCKADM; };
    ::System::Void IEICEOCKADM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCMGADLEI_IEICEOCKADM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCMGADLEI_IEICEOCKADM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHOGIONAAAO = ::RPG::GameCore::ChimeraDuelEventListener* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IHOGIONAAAO { static constexpr ::std::uintptr_t rva = 0xC3A7750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHOGIONAAAO"; using Fn = Fn_IHOGIONAAAO; };
    ::RPG::GameCore::ChimeraDuelEventListener* IHOGIONAAAO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCMGADLEI_IHOGIONAAAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelEventListener* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCMGADLEI_IHOGIONAAAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLCAMCHCJBE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GLCAMCHCJBE { static constexpr ::std::uintptr_t rva = 0xC3A7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLCAMCHCJBE"; using Fn = Fn_GLCAMCHCJBE; };
    ::System::Void GLCAMCHCJBE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCMGADLEI_GLCAMCHCJBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCMGADLEI_GLCAMCHCJBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOGPOKAPKLE = ::RPG::GameCore::ChimeraDuelBubbleEventListener* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JOGPOKAPKLE { static constexpr ::std::uintptr_t rva = 0xC3A7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOGPOKAPKLE"; using Fn = Fn_JOGPOKAPKLE; };
    ::RPG::GameCore::ChimeraDuelBubbleEventListener* JOGPOKAPKLE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCMGADLEI_JOGPOKAPKLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelBubbleEventListener* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCMGADLEI_JOGPOKAPKLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIFCMGADLEI) == 0x30, "KIFCMGADLEI size mismatch");
static_assert(offsetof(KIFCMGADLEI, LICDPJJEAGG) == 0x10, "KIFCMGADLEI.LICDPJJEAGG offset mismatch");
static_assert(offsetof(KIFCMGADLEI, FKFADAODHOC) == 0x18, "KIFCMGADLEI.FKFADAODHOC offset mismatch");
static_assert(offsetof(KIFCMGADLEI, LPDAIJPKFIJ) == 0x20, "KIFCMGADLEI.LPDAIJPKFIJ offset mismatch");
static_assert(offsetof(KIFCMGADLEI, NKKGDBMIFLF) == 0x28, "KIFCMGADLEI.NKKGDBMIFLF offset mismatch");
UNITYSDK_DIAG_POP
