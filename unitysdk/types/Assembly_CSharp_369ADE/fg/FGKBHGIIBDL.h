#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGKBHGIIBDL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x171B51E0)

namespace offsets {
struct FGKBHGIIBDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80092u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x171B51E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGKBHGIIBDL_TypeDefinitionIndex = 80092u;
#pragma pack(push, 1)
class FGKBHGIIBDL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::DOMHKLANPAI* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x171B51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DOMHKLANPAI* BPLPBPMEODA(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGKBHGIIBDL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DOMHKLANPAI* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGKBHGIIBDL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGKBHGIIBDL) == 0x10, "FGKBHGIIBDL size mismatch");
UNITYSDK_DIAG_POP
