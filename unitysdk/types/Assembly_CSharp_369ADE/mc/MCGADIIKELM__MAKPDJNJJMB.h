#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCGADIIKELM_MAKPDJNJJMB_CTOR_OFFSET UNITYSDK_OFFSET(0xC8A4F70)
#define MCGADIIKELM_MAKPDJNJJMB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8A50A0)

namespace offsets {
struct MCGADIIKELM__MAKPDJNJJMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87713u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBOPBCMODIE = 0x10u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8A4F70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC8A50A0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCGADIIKELM__MAKPDJNJJMB_TypeDefinitionIndex = 87713u;
#pragma pack(push, 1)
class MCGADIIKELM__MAKPDJNJJMB : public ::Il2CppObject {
public:
    ::System::String* HBOPBCMODIE; // 0x10
    ::MCGADIIKELM* CFKHNPGEAJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MCGADIIKELM*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8A4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MCGADIIKELM* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCGADIIKELM_MAKPDJNJJMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCGADIIKELM*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCGADIIKELM_MAKPDJNJJMB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC8A50A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCGADIIKELM_MAKPDJNJJMB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCGADIIKELM_MAKPDJNJJMB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCGADIIKELM__MAKPDJNJJMB) == 0x20, "MCGADIIKELM__MAKPDJNJJMB size mismatch");
static_assert(offsetof(MCGADIIKELM__MAKPDJNJJMB, HBOPBCMODIE) == 0x10, "MCGADIIKELM__MAKPDJNJJMB.HBOPBCMODIE offset mismatch");
static_assert(offsetof(MCGADIIKELM__MAKPDJNJJMB, CFKHNPGEAJA) == 0x18, "MCGADIIKELM__MAKPDJNJJMB.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
