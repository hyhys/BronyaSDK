#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDMKCIJPDHE_CTOR_OFFSET UNITYSDK_OFFSET(0xBFFFFF0)
#define JDMKCIJPDHE_KEOKEELBKHI_OFFSET UNITYSDK_OFFSET(0xC000000)

namespace offsets {
struct JDMKCIJPDHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63429u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGJNMCLDIGO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFFFFF0u;
    static constexpr ::std::uintptr_t kRva_KEOKEELBKHI = 0xC000000u;
    static constexpr int kSlot_KEOKEELBKHI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDMKCIJPDHE_TypeDefinitionIndex = 63429u;
#pragma pack(push, 1)
class JDMKCIJPDHE : public ::Il2CppObject {
public:
    ::EOABGMGNKGA* CGJNMCLDIGO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFFFFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EOABGMGNKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMKCIJPDHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMKCIJPDHE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEOKEELBKHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEOKEELBKHI { static constexpr ::std::uintptr_t rva = 0xC000000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KEOKEELBKHI"; using Fn = Fn_KEOKEELBKHI; };
    ::System::Boolean KEOKEELBKHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMKCIJPDHE_KEOKEELBKHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMKCIJPDHE_KEOKEELBKHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KEOKEELBKHI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDMKCIJPDHE) == 0x18, "JDMKCIJPDHE size mismatch");
static_assert(offsetof(JDMKCIJPDHE, CGJNMCLDIGO) == 0x10, "JDMKCIJPDHE.CGJNMCLDIGO offset mismatch");
UNITYSDK_DIAG_POP
