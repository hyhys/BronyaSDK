#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_RC4EXTEND_GETBYTES_OFFSET UNITYSDK_OFFSET(0xB9CBC80)

namespace MiHoYo::SDK {
namespace offsets {
struct Rc4Extend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48340u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0xB9CBC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Rc4Extend_TypeDefinitionIndex = 48340u;
#pragma pack(push, 1)
class Rc4Extend : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetBytes = ::Il2CppArray<::System::Byte>* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0xB9CBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    static ::Il2CppArray<::System::Byte>* GetBytes(::System::String* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RC4EXTEND_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RC4EXTEND_GETBYTES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Rc4Extend) == 0x10, "Rc4Extend size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
