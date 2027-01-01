#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAOJJOCIOOA_GDFHEHIDOEM_CTOR_OFFSET UNITYSDK_OFFSET(0xCDF5ED0)
#define OAOJJOCIOOA_GDFHEHIDOEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDF84E0)

namespace offsets {
struct OAOJJOCIOOA__GDFHEHIDOEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63095u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFPAHLICBEI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDF5ED0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCDF84E0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAOJJOCIOOA__GDFHEHIDOEM_TypeDefinitionIndex = 63095u;
#pragma pack(push, 1)
class OAOJJOCIOOA__GDFHEHIDOEM : public ::Il2CppObject {
public:
    ::OAOJJOCIOOA* KFPAHLICBEI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OAOJJOCIOOA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDF5ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OAOJJOCIOOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOJJOCIOOA_GDFHEHIDOEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAOJJOCIOOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOJJOCIOOA_GDFHEHIDOEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCDF84E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOJJOCIOOA_GDFHEHIDOEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOJJOCIOOA_GDFHEHIDOEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAOJJOCIOOA__GDFHEHIDOEM) == 0x18, "OAOJJOCIOOA__GDFHEHIDOEM size mismatch");
static_assert(offsetof(OAOJJOCIOOA__GDFHEHIDOEM, KFPAHLICBEI) == 0x10, "OAOJJOCIOOA__GDFHEHIDOEM.KFPAHLICBEI offset mismatch");
UNITYSDK_DIAG_POP
