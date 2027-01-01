#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBADKGOCCDK_LEEPLGMNNNH_OFFSET UNITYSDK_OFFSET(0xC255330)
#define KBADKGOCCDK_IMJGKLGBHOP_OFFSET UNITYSDK_OFFSET(0xC2553F0)

namespace offsets {
struct KBADKGOCCDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81422u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LEEPLGMNNNH = 0xC255330u;
    static constexpr ::std::uintptr_t kRva_IMJGKLGBHOP = 0xC2553F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBADKGOCCDK_TypeDefinitionIndex = 81422u;
#pragma pack(push, 1)
class KBADKGOCCDK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LEEPLGMNNNH = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_LEEPLGMNNNH { static constexpr ::std::uintptr_t rva = 0xC255330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEPLGMNNNH"; using Fn = Fn_LEEPLGMNNNH; };
    static ::System::String* LEEPLGMNNNH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBADKGOCCDK_LEEPLGMNNNH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBADKGOCCDK_LEEPLGMNNNH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IMJGKLGBHOP = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IMJGKLGBHOP { static constexpr ::std::uintptr_t rva = 0xC2553F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMJGKLGBHOP"; using Fn = Fn_IMJGKLGBHOP; };
    static ::System::Boolean IMJGKLGBHOP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBADKGOCCDK_IMJGKLGBHOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBADKGOCCDK_IMJGKLGBHOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBADKGOCCDK) == 0x10, "KBADKGOCCDK size mismatch");
UNITYSDK_DIAG_POP
