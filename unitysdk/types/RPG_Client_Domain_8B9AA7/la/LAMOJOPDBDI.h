#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAMOJOPDBDI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5328B0)
#define LAMOJOPDBDI_BKCLEICKEHF_OFFSET UNITYSDK_OFFSET(0x1E5320F0)

namespace offsets {
struct LAMOJOPDBDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43517u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5328B0u;
    static constexpr ::std::uintptr_t kRva_BKCLEICKEHF = 0x1E5320F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAMOJOPDBDI_TypeDefinitionIndex = 43517u;
#pragma pack(push, 1)
class LAMOJOPDBDI : public ::Il2CppObject {
public:
    using u_u_c = ::LAMOJOPDBDI__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5328B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMOJOPDBDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMOJOPDBDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKCLEICKEHF = ::Il2CppObject* (*)(::FABNLDDIMIG*, const ::MethodInfo*);
    struct Hook_BKCLEICKEHF { static constexpr ::std::uintptr_t rva = 0x1E5320F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKCLEICKEHF"; using Fn = Fn_BKCLEICKEHF; };
    static ::Il2CppObject* BKCLEICKEHF(::FABNLDDIMIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAMOJOPDBDI_BKCLEICKEHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::FABNLDDIMIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAMOJOPDBDI_BKCLEICKEHF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAMOJOPDBDI) == 0x10, "LAMOJOPDBDI size mismatch");
UNITYSDK_DIAG_POP
