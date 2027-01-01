#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOMOFGDEDBE_FIJLEDEKBJP_OFFSET UNITYSDK_OFFSET(0x175E1AB0)

namespace offsets {
struct GOMOFGDEDBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81431u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FIJLEDEKBJP = 0x175E1AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOMOFGDEDBE_TypeDefinitionIndex = 81431u;
#pragma pack(push, 1)
class GOMOFGDEDBE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FIJLEDEKBJP = ::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FIJLEDEKBJP { static constexpr ::std::uintptr_t rva = 0x175E1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIJLEDEKBJP"; using Fn = Fn_FIJLEDEKBJP; };
    static ::System::Int32 FIJLEDEKBJP(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOMOFGDEDBE_FIJLEDEKBJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOMOFGDEDBE_FIJLEDEKBJP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOMOFGDEDBE) == 0x10, "GOMOFGDEDBE size mismatch");
UNITYSDK_DIAG_POP
