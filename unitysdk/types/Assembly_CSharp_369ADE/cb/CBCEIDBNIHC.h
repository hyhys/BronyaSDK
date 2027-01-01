#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CBCEIDBNIHC_CTOR_OFFSET UNITYSDK_OFFSET(0xD7BFEF0)
#define CBCEIDBNIHC_HCFCGNDFDCG_OFFSET UNITYSDK_OFFSET(0xD7BFF80)
#define CBCEIDBNIHC_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xD7BFFC0)
#define CBCEIDBNIHC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD7C00C0)

namespace offsets {
struct CBCEIDBNIHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71454u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABCNDHBFNBC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7BFEF0u;
    static constexpr ::std::uintptr_t kRva_HCFCGNDFDCG = 0xD7BFF80u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xD7BFFC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD7C00C0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBCEIDBNIHC_TypeDefinitionIndex = 71454u;
#pragma pack(push, 1)
class CBCEIDBNIHC : public ::Il2CppObject {
public:
    ::DNLGHEHJOCC* ABCNDHBFNBC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7BFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBCEIDBNIHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBCEIDBNIHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCFCGNDFDCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCFCGNDFDCG { static constexpr ::std::uintptr_t rva = 0xD7BFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFCGNDFDCG"; using Fn = Fn_HCFCGNDFDCG; };
    ::System::Void HCFCGNDFDCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBCEIDBNIHC_HCFCGNDFDCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBCEIDBNIHC_HCFCGNDFDCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xD7BFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBCEIDBNIHC_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBCEIDBNIHC_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD7C00C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBCEIDBNIHC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBCEIDBNIHC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBCEIDBNIHC) == 0x18, "CBCEIDBNIHC size mismatch");
static_assert(offsetof(CBCEIDBNIHC, ABCNDHBFNBC) == 0x10, "CBCEIDBNIHC.ABCNDHBFNBC offset mismatch");
UNITYSDK_DIAG_POP
