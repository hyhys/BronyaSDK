#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIWAREPS5_SAFENATIVEMETHODS_CRIFSUNITY_SETUP_PS5_OFFSET UNITYSDK_OFFSET(0x17E75920)

namespace CriWare {
namespace offsets {
struct CriWarePS5__SafeNativeMethods_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41561u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_criFsUnity_Setup_PS5 = 0x17E75920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriWarePS5__SafeNativeMethods_TypeDefinitionIndex = 41561u;
#pragma pack(push, 1)
class CriWarePS5__SafeNativeMethods : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_criFsUnity_Setup_PS5 = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_criFsUnity_Setup_PS5 { static constexpr ::std::uintptr_t rva = 0x17E75920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsUnity_Setup_PS5"; using Fn = Fn_criFsUnity_Setup_PS5; };
    static ::System::Void criFsUnity_Setup_PS5(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREPS5_SAFENATIVEMETHODS_CRIFSUNITY_SETUP_PS5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREPS5_SAFENATIVEMETHODS_CRIFSUNITY_SETUP_PS5_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriWarePS5__SafeNativeMethods) == 0x10, "CriWarePS5__SafeNativeMethods size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
