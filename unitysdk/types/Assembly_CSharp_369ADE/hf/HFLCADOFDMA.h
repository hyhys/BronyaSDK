#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/il/ILPPBGLJABD.h"

#define HFLCADOFDMA_CTOR_OFFSET UNITYSDK_OFFSET(0x17744000)
#define HFLCADOFDMA_OPMHNOIKBGA_OFFSET UNITYSDK_OFFSET(0x17743FC0)

namespace offsets {
struct HFLCADOFDMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64895u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17744000u;
    static constexpr ::std::uintptr_t kRva_OPMHNOIKBGA = 0x17743FC0u;
    static constexpr int kSlot_OPMHNOIKBGA = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFLCADOFDMA_TypeDefinitionIndex = 64895u;
#pragma pack(push, 1)
class HFLCADOFDMA : public ::ILPPBGLJABD {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17744000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLCADOFDMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLCADOFDMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPMHNOIKBGA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPMHNOIKBGA { static constexpr ::std::uintptr_t rva = 0x17743FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OPMHNOIKBGA"; using Fn = Fn_OPMHNOIKBGA; };
    ::System::Boolean OPMHNOIKBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLCADOFDMA_OPMHNOIKBGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLCADOFDMA_OPMHNOIKBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OPMHNOIKBGA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFLCADOFDMA) == 0x30, "HFLCADOFDMA size mismatch");
UNITYSDK_DIAG_POP
