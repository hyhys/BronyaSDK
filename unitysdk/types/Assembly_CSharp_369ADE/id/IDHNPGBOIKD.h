#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDHNPGBOIKD_CTOR_OFFSET UNITYSDK_OFFSET(0x179C6000)
#define IDHNPGBOIKD_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x179C5FB0)

namespace offsets {
struct IDHNPGBOIKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88533u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKDOPGFCEKH = 0x10u;
    static constexpr ::std::size_t kField_GKHIHPGCLIK = 0x18u;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179C6000u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x179C5FB0u;
    static constexpr int kSlot_KHGIKBFDLFB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDHNPGBOIKD_TypeDefinitionIndex = 88533u;
#pragma pack(push, 1)
class IDHNPGBOIKD : public ::Il2CppObject {
public:
    ::UnityEngine::Object* BKDOPGFCEKH; // 0x10
    ::System::String* GKHIHPGCLIK; // 0x18
    ::System::Int64 GDBJDAOOCOH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179C6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDHNPGBOIKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDHNPGBOIKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x179C5FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDHNPGBOIKD_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDHNPGBOIKD_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDHNPGBOIKD) == 0x28, "IDHNPGBOIKD size mismatch");
static_assert(offsetof(IDHNPGBOIKD, BKDOPGFCEKH) == 0x10, "IDHNPGBOIKD.BKDOPGFCEKH offset mismatch");
static_assert(offsetof(IDHNPGBOIKD, GKHIHPGCLIK) == 0x18, "IDHNPGBOIKD.GKHIHPGCLIK offset mismatch");
static_assert(offsetof(IDHNPGBOIKD, GDBJDAOOCOH) == 0x20, "IDHNPGBOIKD.GDBJDAOOCOH offset mismatch");
UNITYSDK_DIAG_POP
