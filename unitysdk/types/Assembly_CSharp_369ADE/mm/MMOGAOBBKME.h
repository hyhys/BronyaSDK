#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MMOGAOBBKME_BCDBIIMGBEN_OFFSET UNITYSDK_OFFSET(0xCA315A0)
#define MMOGAOBBKME_JHPEMIJGELL_OFFSET UNITYSDK_OFFSET(0xCA31720)
#define MMOGAOBBKME_LJNFLLLICCN_OFFSET UNITYSDK_OFFSET(0xCA318A0)
#define MMOGAOBBKME_DCJLBCPAKJF_OFFSET UNITYSDK_OFFSET(0xCA31A20)

namespace offsets {
struct MMOGAOBBKME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85755u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BCDBIIMGBEN = 0xCA315A0u;
    static constexpr ::std::uintptr_t kRva_JHPEMIJGELL = 0xCA31720u;
    static constexpr ::std::uintptr_t kRva_LJNFLLLICCN = 0xCA318A0u;
    static constexpr ::std::uintptr_t kRva_DCJLBCPAKJF = 0xCA31A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMOGAOBBKME_TypeDefinitionIndex = 85755u;
#pragma pack(push, 1)
class MMOGAOBBKME : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BCDBIIMGBEN = ::System::Boolean (*)(::EOKOEJKEFMN*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BCDBIIMGBEN { static constexpr ::std::uintptr_t rva = 0xCA315A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCDBIIMGBEN"; using Fn = Fn_BCDBIIMGBEN; };
    static ::System::Boolean BCDBIIMGBEN(::EOKOEJKEFMN* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMOGAOBBKME_BCDBIIMGBEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::EOKOEJKEFMN*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMOGAOBBKME_BCDBIIMGBEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JHPEMIJGELL = ::System::Boolean (*)(::EOKOEJKEFMN*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JHPEMIJGELL { static constexpr ::std::uintptr_t rva = 0xCA31720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHPEMIJGELL"; using Fn = Fn_JHPEMIJGELL; };
    static ::System::Boolean JHPEMIJGELL(::EOKOEJKEFMN* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMOGAOBBKME_JHPEMIJGELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::EOKOEJKEFMN*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMOGAOBBKME_JHPEMIJGELL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJNFLLLICCN = ::System::Boolean (*)(::EOKOEJKEFMN*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LJNFLLLICCN { static constexpr ::std::uintptr_t rva = 0xCA318A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJNFLLLICCN"; using Fn = Fn_LJNFLLLICCN; };
    static ::System::Boolean LJNFLLLICCN(::EOKOEJKEFMN* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMOGAOBBKME_LJNFLLLICCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::EOKOEJKEFMN*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMOGAOBBKME_LJNFLLLICCN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DCJLBCPAKJF = ::System::Boolean (*)(::EOKOEJKEFMN*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DCJLBCPAKJF { static constexpr ::std::uintptr_t rva = 0xCA31A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCJLBCPAKJF"; using Fn = Fn_DCJLBCPAKJF; };
    static ::System::Boolean DCJLBCPAKJF(::EOKOEJKEFMN* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMOGAOBBKME_DCJLBCPAKJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::EOKOEJKEFMN*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMOGAOBBKME_DCJLBCPAKJF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMOGAOBBKME) == 0x10, "MMOGAOBBKME size mismatch");
UNITYSDK_DIAG_POP
