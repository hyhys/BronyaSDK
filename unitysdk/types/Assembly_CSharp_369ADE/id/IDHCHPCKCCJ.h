#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDHCHPCKCCJ_AFLMHCIOPBE_OFFSET UNITYSDK_OFFSET(0x179C5610)
#define IDHCHPCKCCJ_EDOAOGNPJDO_OFFSET UNITYSDK_OFFSET(0x179C56C0)
#define IDHCHPCKCCJ_EAFGOEBBJJO_OFFSET_2 UNITYSDK_OFFSET(0x179C5750)

namespace offsets {
struct IDHCHPCKCCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76893u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AFLMHCIOPBE = 0x179C5610u;
    static constexpr ::std::uintptr_t kRva_EDOAOGNPJDO = 0x179C56C0u;
    static constexpr ::std::uintptr_t kRva_EAFGOEBBJJO_2 = 0x179C5750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDHCHPCKCCJ_TypeDefinitionIndex = 76893u;
#pragma pack(push, 1)
class IDHCHPCKCCJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AFLMHCIOPBE = ::System::Void (*)(::UnityEngine::Transform*, ::CLFIGBPHLHI*, const ::MethodInfo*);
    struct Hook_AFLMHCIOPBE { static constexpr ::std::uintptr_t rva = 0x179C5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFLMHCIOPBE"; using Fn = Fn_AFLMHCIOPBE; };
    static ::System::Void AFLMHCIOPBE(::UnityEngine::Transform* a1, ::CLFIGBPHLHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDHCHPCKCCJ_AFLMHCIOPBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::CLFIGBPHLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDHCHPCKCCJ_AFLMHCIOPBE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EDOAOGNPJDO = ::System::Void (*)(::CLFIGBPHLHI*, const ::MethodInfo*);
    struct Hook_EDOAOGNPJDO { static constexpr ::std::uintptr_t rva = 0x179C56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDOAOGNPJDO"; using Fn = Fn_EDOAOGNPJDO; };
    static ::System::Void EDOAOGNPJDO(::CLFIGBPHLHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDHCHPCKCCJ_EDOAOGNPJDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CLFIGBPHLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDHCHPCKCCJ_EDOAOGNPJDO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EAFGOEBBJJO_2 = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_EAFGOEBBJJO_2 { static constexpr ::std::uintptr_t rva = 0x179C5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAFGOEBBJJO"; using Fn = Fn_EAFGOEBBJJO_2; };
    static ::System::Void EAFGOEBBJJO_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDHCHPCKCCJ_EAFGOEBBJJO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDHCHPCKCCJ_EAFGOEBBJJO_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDHCHPCKCCJ) == 0x10, "IDHCHPCKCCJ size mismatch");
UNITYSDK_DIAG_POP
