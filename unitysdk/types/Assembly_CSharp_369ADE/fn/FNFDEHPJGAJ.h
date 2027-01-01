#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNFDEHPJGAJ_OFPLCANEGOK_OFFSET UNITYSDK_OFFSET(0x172D8F40)

namespace offsets {
struct FNFDEHPJGAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80348u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OFPLCANEGOK = 0x172D8F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNFDEHPJGAJ_TypeDefinitionIndex = 80348u;
#pragma pack(push, 1)
class FNFDEHPJGAJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OFPLCANEGOK = ::System::String* (*)(::System::String*, ::Entitas::ISystem*, const ::MethodInfo*);
    struct Hook_OFPLCANEGOK { static constexpr ::std::uintptr_t rva = 0x172D8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFPLCANEGOK"; using Fn = Fn_OFPLCANEGOK; };
    static ::System::String* OFPLCANEGOK(::System::String* a1, ::Entitas::ISystem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNFDEHPJGAJ_OFPLCANEGOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Entitas::ISystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNFDEHPJGAJ_OFPLCANEGOK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNFDEHPJGAJ) == 0x10, "FNFDEHPJGAJ size mismatch");
UNITYSDK_DIAG_POP
