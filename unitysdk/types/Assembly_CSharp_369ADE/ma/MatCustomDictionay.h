#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCUSTOMDICTIONAY_CTOR_OFFSET UNITYSDK_OFFSET(0xE98FC10)
#define RPG_CLIENT_MATCUSTOMDICTIONAY_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xE98FC70)
#define RPG_CLIENT_MATCUSTOMDICTIONAY_ABKKJIBEBHA_OFFSET UNITYSDK_OFFSET(0xE98FDB0)
#define RPG_CLIENT_MATCUSTOMDICTIONAY_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xE98FE00)
#define RPG_CLIENT_MATCUSTOMDICTIONAY_FINALIZE_OFFSET UNITYSDK_OFFSET(0xE98FEA0)

namespace RPG::Client {
namespace offsets {
struct MatCustomDictionay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73940u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_keys = 0x10u;
    static constexpr ::std::size_t kField_values = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE98FC10u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xE98FC70u;
    static constexpr ::std::uintptr_t kRva_ABKKJIBEBHA = 0xE98FDB0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xE98FE00u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0xE98FEA0u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatCustomDictionay_TypeDefinitionIndex = 73940u;
#pragma pack(push, 1)
class MatCustomDictionay : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* keys; // 0x10
    ::Il2CppList<::UnityEngine::Material*>* values; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE98FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCUSTOMDICTIONAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCUSTOMDICTIONAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xE98FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::System::String* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCUSTOMDICTIONAY_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCUSTOMDICTIONAY_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABKKJIBEBHA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ABKKJIBEBHA { static constexpr ::std::uintptr_t rva = 0xE98FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKKJIBEBHA"; using Fn = Fn_ABKKJIBEBHA; };
    ::System::Int32 ABKKJIBEBHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCUSTOMDICTIONAY_ABKKJIBEBHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCUSTOMDICTIONAY_ABKKJIBEBHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xE98FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCUSTOMDICTIONAY_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCUSTOMDICTIONAY_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0xE98FEA0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCUSTOMDICTIONAY_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCUSTOMDICTIONAY_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatCustomDictionay) == 0x20, "MatCustomDictionay size mismatch");
static_assert(offsetof(MatCustomDictionay, keys) == 0x10, "MatCustomDictionay.keys offset mismatch");
static_assert(offsetof(MatCustomDictionay, values) == 0x18, "MatCustomDictionay.values offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
