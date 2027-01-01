#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKIHMKEFBAL_KGNOLLBFAAH_OFFSET UNITYSDK_OFFSET(0xCCC8350)
#define NKIHMKEFBAL_HECAPMIIOBE_OFFSET UNITYSDK_OFFSET(0xCCC85F0)

namespace offsets {
struct NKIHMKEFBAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83094u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KGNOLLBFAAH = 0xCCC8350u;
    static constexpr ::std::uintptr_t kRva_HECAPMIIOBE = 0xCCC85F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKIHMKEFBAL_TypeDefinitionIndex = 83094u;
#pragma pack(push, 1)
class NKIHMKEFBAL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KGNOLLBFAAH = ::System::Void (*)(::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_KGNOLLBFAAH { static constexpr ::std::uintptr_t rva = 0xCCC8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGNOLLBFAAH"; using Fn = Fn_KGNOLLBFAAH; };
    static ::System::Void KGNOLLBFAAH(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIHMKEFBAL_KGNOLLBFAAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIHMKEFBAL_KGNOLLBFAAH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HECAPMIIOBE = ::System::Void (*)(::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_HECAPMIIOBE { static constexpr ::std::uintptr_t rva = 0xCCC85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HECAPMIIOBE"; using Fn = Fn_HECAPMIIOBE; };
    static ::System::Void HECAPMIIOBE(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIHMKEFBAL_HECAPMIIOBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIHMKEFBAL_HECAPMIIOBE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKIHMKEFBAL) == 0x10, "NKIHMKEFBAL size mismatch");
UNITYSDK_DIAG_POP
