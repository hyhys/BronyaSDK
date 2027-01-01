#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBFJEIAHBHK_INIIDBHNMHB_OFFSET UNITYSDK_OFFSET(0x1EDAA5D0)
#define EBFJEIAHBHK_PEECNCABGFD_OFFSET UNITYSDK_OFFSET(0x1EDAA5E0)

namespace offsets {
struct EBFJEIAHBHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11055u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OKHGHGDMLGH = 0x57180u;
    static constexpr ::std::uintptr_t kRva_INIIDBHNMHB = 0x1EDAA5D0u;
    static constexpr ::std::uintptr_t kRva_PEECNCABGFD = 0x1EDAA5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBFJEIAHBHK_TypeDefinitionIndex = 11055u;
#pragma pack(push, 1)
class EBFJEIAHBHK : public ::Il2CppObject {
public:
    using FCIBIKFNBOD = ::EBFJEIAHBHK__FCIBIKFNBOD;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EBFJEIAHBHK__FCIBIKFNBOD** StaticGet_OKHGHGDMLGH() noexcept {
        return reinterpret_cast<::EBFJEIAHBHK__FCIBIKFNBOD**>(::Il2CppClass::GetStaticFieldFromIndex(EBFJEIAHBHK_TypeDefinitionIndex, 0x57180u));
    }
    using Fn_INIIDBHNMHB = ::System::Void (*)(::EBFJEIAHBHK__FCIBIKFNBOD*, const ::MethodInfo*);
    struct Hook_INIIDBHNMHB { static constexpr ::std::uintptr_t rva = 0x1EDAA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIIDBHNMHB"; using Fn = Fn_INIIDBHNMHB; };
    static ::System::Void INIIDBHNMHB(::EBFJEIAHBHK__FCIBIKFNBOD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBFJEIAHBHK_INIIDBHNMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EBFJEIAHBHK__FCIBIKFNBOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBFJEIAHBHK_INIIDBHNMHB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PEECNCABGFD = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PEECNCABGFD { static constexpr ::std::uintptr_t rva = 0x1EDAA5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEECNCABGFD"; using Fn = Fn_PEECNCABGFD; };
    static ::System::Void PEECNCABGFD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBFJEIAHBHK_PEECNCABGFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBFJEIAHBHK_PEECNCABGFD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBFJEIAHBHK) == 0x10, "EBFJEIAHBHK size mismatch");
UNITYSDK_DIAG_POP
