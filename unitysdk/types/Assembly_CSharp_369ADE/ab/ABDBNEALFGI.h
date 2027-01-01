#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABDBNEALFGI_IOJMJBCAADB_OFFSET UNITYSDK_OFFSET(0xBA9D070)

namespace offsets {
struct ABDBNEALFGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57067u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IOJMJBCAADB = 0xBA9D070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABDBNEALFGI_TypeDefinitionIndex = 57067u;
#pragma pack(push, 1)
class ABDBNEALFGI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IOJMJBCAADB = ::System::Boolean (*)(::AHDJACCHDCE*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IOJMJBCAADB { static constexpr ::std::uintptr_t rva = 0xBA9D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOJMJBCAADB"; using Fn = Fn_IOJMJBCAADB; };
    static ::System::Boolean IOJMJBCAADB(::AHDJACCHDCE* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABDBNEALFGI_IOJMJBCAADB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AHDJACCHDCE*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABDBNEALFGI_IOJMJBCAADB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABDBNEALFGI) == 0x10, "ABDBNEALFGI size mismatch");
UNITYSDK_DIAG_POP
