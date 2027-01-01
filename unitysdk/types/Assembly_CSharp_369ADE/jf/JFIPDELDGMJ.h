#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFIPDELDGMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC07CC80)
#define JFIPDELDGMJ_MOCLKDOACOI_OFFSET UNITYSDK_OFFSET(0xC07CC90)

namespace offsets {
struct JFIPDELDGMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84841u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMLAHOMDEID = 0x10u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC07CC80u;
    static constexpr ::std::uintptr_t kRva_MOCLKDOACOI = 0xC07CC90u;
    static constexpr int kSlot_MOCLKDOACOI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFIPDELDGMJ_TypeDefinitionIndex = 84841u;
#pragma pack(push, 1)
class JFIPDELDGMJ : public ::Il2CppObject {
public:
    ::DGEPFHILKPM* OMLAHOMDEID; // 0x10
    ::BJAGGDJNOBD* CEFLLELKFOP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DGEPFHILKPM*, ::BJAGGDJNOBD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC07CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DGEPFHILKPM* a1, ::BJAGGDJNOBD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFIPDELDGMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGEPFHILKPM*, ::BJAGGDJNOBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFIPDELDGMJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MOCLKDOACOI = ::FFJMOFNDDEH* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MOCLKDOACOI { static constexpr ::std::uintptr_t rva = 0xC07CC90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MOCLKDOACOI"; using Fn = Fn_MOCLKDOACOI; };
    ::FFJMOFNDDEH* MOCLKDOACOI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFIPDELDGMJ_MOCLKDOACOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFJMOFNDDEH* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFIPDELDGMJ_MOCLKDOACOI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::FFJMOFNDDEH* CallVirtual_MOCLKDOACOI(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::FFJMOFNDDEH*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFIPDELDGMJ) == 0x20, "JFIPDELDGMJ size mismatch");
static_assert(offsetof(JFIPDELDGMJ, OMLAHOMDEID) == 0x10, "JFIPDELDGMJ.OMLAHOMDEID offset mismatch");
static_assert(offsetof(JFIPDELDGMJ, CEFLLELKFOP) == 0x18, "JFIPDELDGMJ.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
