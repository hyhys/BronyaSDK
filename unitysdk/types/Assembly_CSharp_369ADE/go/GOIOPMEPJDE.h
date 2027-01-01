#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CAHKKMIFGGB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBIAKFCLCIG.h"

#define GOIOPMEPJDE_CTOR_OFFSET UNITYSDK_OFFSET(0x175DBE30)
#define GOIOPMEPJDE_GNADABFLEFM_OFFSET UNITYSDK_OFFSET(0x175DBCD0)

namespace offsets {
struct GOIOPMEPJDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67693u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175DBE30u;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM = 0x175DBCD0u;
    static constexpr int kSlot_GNADABFLEFM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOIOPMEPJDE_TypeDefinitionIndex = 67693u;
#pragma pack(push, 1)
class GOIOPMEPJDE : public ::HBIAKFCLCIG {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175DBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOIOPMEPJDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOIOPMEPJDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNADABFLEFM = ::System::Boolean (*)(void*, ::System::UInt32, ::CAHKKMIFGGB, const ::MethodInfo*);
    struct Hook_GNADABFLEFM { static constexpr ::std::uintptr_t rva = 0x175DBCD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM; };
    ::System::Boolean GNADABFLEFM(::System::UInt32 a1, ::CAHKKMIFGGB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOIOPMEPJDE_GNADABFLEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::CAHKKMIFGGB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOIOPMEPJDE_GNADABFLEFM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNADABFLEFM(::System::UInt32 a1, ::CAHKKMIFGGB a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOIOPMEPJDE) == 0x20, "GOIOPMEPJDE size mismatch");
UNITYSDK_DIAG_POP
