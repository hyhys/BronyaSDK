#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EMSMATCUSTOMDICTIONAY_CTOR_OFFSET UNITYSDK_OFFSET(0xE14A0E0)
#define RPG_CLIENT_EMSMATCUSTOMDICTIONAY_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xE14A140)
#define RPG_CLIENT_EMSMATCUSTOMDICTIONAY_ABKKJIBEBHA_OFFSET UNITYSDK_OFFSET(0xE14A280)
#define RPG_CLIENT_EMSMATCUSTOMDICTIONAY_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xE14A2D0)
#define RPG_CLIENT_EMSMATCUSTOMDICTIONAY_FINALIZE_OFFSET UNITYSDK_OFFSET(0xE14A370)

namespace RPG::Client {
namespace offsets {
struct EmsMatCustomDictionay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73934u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_keys = 0x10u;
    static constexpr ::std::size_t kField_EmsMat = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE14A0E0u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xE14A140u;
    static constexpr ::std::uintptr_t kRva_ABKKJIBEBHA = 0xE14A280u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xE14A2D0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0xE14A370u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmsMatCustomDictionay_TypeDefinitionIndex = 73934u;
#pragma pack(push, 1)
class EmsMatCustomDictionay : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* keys; // 0x10
    ::Il2CppList<::UnityEngine::Material*>* EmsMat; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE14A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMSMATCUSTOMDICTIONAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMSMATCUSTOMDICTIONAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xE14A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::System::String* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMSMATCUSTOMDICTIONAY_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMSMATCUSTOMDICTIONAY_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABKKJIBEBHA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ABKKJIBEBHA { static constexpr ::std::uintptr_t rva = 0xE14A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKKJIBEBHA"; using Fn = Fn_ABKKJIBEBHA; };
    ::System::Int32 ABKKJIBEBHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMSMATCUSTOMDICTIONAY_ABKKJIBEBHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMSMATCUSTOMDICTIONAY_ABKKJIBEBHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xE14A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMSMATCUSTOMDICTIONAY_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMSMATCUSTOMDICTIONAY_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0xE14A370u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMSMATCUSTOMDICTIONAY_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMSMATCUSTOMDICTIONAY_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmsMatCustomDictionay) == 0x20, "EmsMatCustomDictionay size mismatch");
static_assert(offsetof(EmsMatCustomDictionay, keys) == 0x10, "EmsMatCustomDictionay.keys offset mismatch");
static_assert(offsetof(EmsMatCustomDictionay, EmsMat) == 0x18, "EmsMatCustomDictionay.EmsMat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
