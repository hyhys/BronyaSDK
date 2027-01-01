#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJBIIKAMGKG_CTOR_OFFSET UNITYSDK_OFFSET(0xC10BF60)
#define JJBIIKAMGKG_CGDOAGEGDFC_OFFSET UNITYSDK_OFFSET(0xC10BD60)

namespace offsets {
struct JJBIIKAMGKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49356u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC10BF60u;
    static constexpr ::std::uintptr_t kRva_CGDOAGEGDFC = 0xC10BD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJBIIKAMGKG_TypeDefinitionIndex = 49356u;
#pragma pack(push, 1)
class JJBIIKAMGKG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC10BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJBIIKAMGKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJBIIKAMGKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGDOAGEGDFC = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_CGDOAGEGDFC { static constexpr ::std::uintptr_t rva = 0xC10BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGDOAGEGDFC"; using Fn = Fn_CGDOAGEGDFC; };
    static ::System::Void CGDOAGEGDFC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJBIIKAMGKG_CGDOAGEGDFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJBIIKAMGKG_CGDOAGEGDFC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJBIIKAMGKG) == 0x10, "JJBIIKAMGKG size mismatch");
UNITYSDK_DIAG_POP
