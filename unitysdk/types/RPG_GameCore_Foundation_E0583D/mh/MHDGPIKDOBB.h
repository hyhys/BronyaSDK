#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHDGPIKDOBB_DJDICILNBEF_OFFSET UNITYSDK_OFFSET(0x1FE1BCC0)

namespace offsets {
struct MHDGPIKDOBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6431u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DJDICILNBEF = 0x1FE1BCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHDGPIKDOBB_TypeDefinitionIndex = 6431u;
#pragma pack(push, 1)
class MHDGPIKDOBB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DJDICILNBEF = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DJDICILNBEF { static constexpr ::std::uintptr_t rva = 0x1FE1BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJDICILNBEF"; using Fn = Fn_DJDICILNBEF; };
    static ::System::Void DJDICILNBEF(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDGPIKDOBB_DJDICILNBEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDGPIKDOBB_DJDICILNBEF_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHDGPIKDOBB) == 0x10, "MHDGPIKDOBB size mismatch");
UNITYSDK_DIAG_POP
