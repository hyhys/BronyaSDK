#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDEPICFGMDM_CTOR_OFFSET UNITYSDK_OFFSET(0x15246660)
#define EDEPICFGMDM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x15246610)

namespace offsets {
struct EDEPICFGMDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88535u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDJKPABPJHO = 0x10u;
    static constexpr ::std::size_t kField_GKHIHPGCLIK = 0x18u;
    static constexpr ::std::size_t kField_POJACDBBJDL = 0x20u;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15246660u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x15246610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDEPICFGMDM_TypeDefinitionIndex = 88535u;
#pragma pack(push, 1)
class EDEPICFGMDM : public ::Il2CppObject {
public:
    ::RPG::Client::IAssetOperation* NDJKPABPJHO; // 0x10
    ::System::String* GKHIHPGCLIK; // 0x18
    ::UnityEngine::Object* POJACDBBJDL; // 0x20
    ::System::Int64 GDBJDAOOCOH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15246660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDEPICFGMDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDEPICFGMDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x15246610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDEPICFGMDM_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDEPICFGMDM_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDEPICFGMDM) == 0x30, "EDEPICFGMDM size mismatch");
static_assert(offsetof(EDEPICFGMDM, NDJKPABPJHO) == 0x10, "EDEPICFGMDM.NDJKPABPJHO offset mismatch");
static_assert(offsetof(EDEPICFGMDM, GKHIHPGCLIK) == 0x18, "EDEPICFGMDM.GKHIHPGCLIK offset mismatch");
static_assert(offsetof(EDEPICFGMDM, POJACDBBJDL) == 0x20, "EDEPICFGMDM.POJACDBBJDL offset mismatch");
static_assert(offsetof(EDEPICFGMDM, GDBJDAOOCOH) == 0x28, "EDEPICFGMDM.GDBJDAOOCOH offset mismatch");
UNITYSDK_DIAG_POP
