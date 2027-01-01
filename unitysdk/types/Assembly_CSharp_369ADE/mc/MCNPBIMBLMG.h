#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCNPBIMBLMG_CTOR_OFFSET UNITYSDK_OFFSET(0xC8B7C10)
#define MCNPBIMBLMG_EEEOBMNPCEK_OFFSET UNITYSDK_OFFSET(0xC8B7B80)
#define MCNPBIMBLMG_IGDHHPLFLCH_OFFSET UNITYSDK_OFFSET(0xC8B7BC0)

namespace offsets {
struct MCNPBIMBLMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77838u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHGOIEGKPPD = 0x10u;
    static constexpr ::std::size_t kField_NMFFGLHFDDE = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8B7C10u;
    static constexpr ::std::uintptr_t kRva_EEEOBMNPCEK = 0xC8B7B80u;
    static constexpr ::std::uintptr_t kRva_IGDHHPLFLCH = 0xC8B7BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCNPBIMBLMG_TypeDefinitionIndex = 77838u;
#pragma pack(push, 1)
class MCNPBIMBLMG : public ::Il2CppObject {
public:
    ::System::UInt32 BHGOIEGKPPD; // 0x10
    ::System::UInt32 NMFFGLHFDDE; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8B7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCNPBIMBLMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCNPBIMBLMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEEOBMNPCEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEEOBMNPCEK { static constexpr ::std::uintptr_t rva = 0xC8B7B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEEOBMNPCEK"; using Fn = Fn_EEEOBMNPCEK; };
    ::System::Void EEEOBMNPCEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCNPBIMBLMG_EEEOBMNPCEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCNPBIMBLMG_EEEOBMNPCEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGDHHPLFLCH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IGDHHPLFLCH { static constexpr ::std::uintptr_t rva = 0xC8B7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGDHHPLFLCH"; using Fn = Fn_IGDHHPLFLCH; };
    ::System::Boolean IGDHHPLFLCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCNPBIMBLMG_IGDHHPLFLCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCNPBIMBLMG_IGDHHPLFLCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCNPBIMBLMG) == 0x18, "MCNPBIMBLMG size mismatch");
static_assert(offsetof(MCNPBIMBLMG, BHGOIEGKPPD) == 0x10, "MCNPBIMBLMG.BHGOIEGKPPD offset mismatch");
static_assert(offsetof(MCNPBIMBLMG, NMFFGLHFDDE) == 0x14, "MCNPBIMBLMG.NMFFGLHFDDE offset mismatch");
UNITYSDK_DIAG_POP
