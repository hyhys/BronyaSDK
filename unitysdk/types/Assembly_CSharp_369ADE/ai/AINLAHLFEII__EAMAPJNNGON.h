#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AINLAHLFEII_EAMAPJNNGON_COMPARETO_OFFSET UNITYSDK_OFFSET(0x180A1E0)

namespace offsets {
struct AINLAHLFEII__EAMAPJNNGON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59638u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x0u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x4u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x180A1E0u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AINLAHLFEII__EAMAPJNNGON_TypeDefinitionIndex = 59638u;
#pragma pack(push, 1)
struct AINLAHLFEII__EAMAPJNNGON {
    ::System::Int32 BJOCBPFKJDP; // 0x0
    ::System::Int32 GMDBHJKEAEI; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::AINLAHLFEII__EAMAPJNNGON, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x180A1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::AINLAHLFEII__EAMAPJNNGON a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINLAHLFEII_EAMAPJNNGON_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::AINLAHLFEII__EAMAPJNNGON, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINLAHLFEII_EAMAPJNNGON_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::AINLAHLFEII__EAMAPJNNGON a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AINLAHLFEII__EAMAPJNNGON) == 0x8, "AINLAHLFEII__EAMAPJNNGON size mismatch");
static_assert(offsetof(AINLAHLFEII__EAMAPJNNGON, BJOCBPFKJDP) == 0x0, "AINLAHLFEII__EAMAPJNNGON.BJOCBPFKJDP offset mismatch");
static_assert(offsetof(AINLAHLFEII__EAMAPJNNGON, GMDBHJKEAEI) == 0x4, "AINLAHLFEII__EAMAPJNNGON.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
