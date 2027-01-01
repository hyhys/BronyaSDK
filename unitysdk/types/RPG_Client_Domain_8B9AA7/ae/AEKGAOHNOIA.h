#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEKGAOHNOIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E500EB0)
#define AEKGAOHNOIA_GET_VALIDITYTRACKER_OFFSET UNITYSDK_OFFSET(0x1E500C80)
#define AEKGAOHNOIA_GNJHPPMMLKO_OFFSET UNITYSDK_OFFSET(0x1E500C90)

namespace offsets {
struct AEKGAOHNOIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43459u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ValidityTracker_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E500EB0u;
    static constexpr ::std::uintptr_t kRva_get_ValidityTracker = 0x1E500C80u;
    static constexpr ::std::uintptr_t kRva_GNJHPPMMLKO = 0x1E500C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEKGAOHNOIA_TypeDefinitionIndex = 43459u;
#pragma pack(push, 1)
class AEKGAOHNOIA : public ::Il2CppObject {
public:
    ::OFMDPNPMFCE* m_ValidityTracker_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E500EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEKGAOHNOIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEKGAOHNOIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValidityTracker = ::OFMDPNPMFCE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValidityTracker { static constexpr ::std::uintptr_t rva = 0x1E500C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValidityTracker"; using Fn = Fn_get_ValidityTracker; };
    ::OFMDPNPMFCE* get_ValidityTracker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEKGAOHNOIA_GET_VALIDITYTRACKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFMDPNPMFCE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEKGAOHNOIA_GET_VALIDITYTRACKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNJHPPMMLKO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNJHPPMMLKO { static constexpr ::std::uintptr_t rva = 0x1E500C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNJHPPMMLKO"; using Fn = Fn_GNJHPPMMLKO; };
    ::System::Boolean GNJHPPMMLKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEKGAOHNOIA_GNJHPPMMLKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEKGAOHNOIA_GNJHPPMMLKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEKGAOHNOIA) == 0x18, "AEKGAOHNOIA size mismatch");
static_assert(offsetof(AEKGAOHNOIA, m_ValidityTracker_k_u_BackingField) == 0x10, "AEKGAOHNOIA.m_ValidityTracker_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
