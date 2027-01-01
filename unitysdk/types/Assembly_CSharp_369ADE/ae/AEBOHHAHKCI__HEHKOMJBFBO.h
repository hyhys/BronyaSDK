#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEBOHHAHKCI_HEHKOMJBFBO_CTOR_OFFSET UNITYSDK_OFFSET(0xDA80BD0)
#define AEBOHHAHKCI_HEHKOMJBFBO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA81580)

namespace offsets {
struct AEBOHHAHKCI__HEHKOMJBFBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82624u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA80BD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDA81580u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEBOHHAHKCI__HEHKOMJBFBO_TypeDefinitionIndex = 82624u;
#pragma pack(push, 1)
class AEBOHHAHKCI__HEHKOMJBFBO : public ::Il2CppObject {
public:
    ::AEBOHHAHKCI* CFKHNPGEAJA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AEBOHHAHKCI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA80BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AEBOHHAHKCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBOHHAHKCI_HEHKOMJBFBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEBOHHAHKCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBOHHAHKCI_HEHKOMJBFBO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDA81580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBOHHAHKCI_HEHKOMJBFBO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBOHHAHKCI_HEHKOMJBFBO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEBOHHAHKCI__HEHKOMJBFBO) == 0x18, "AEBOHHAHKCI__HEHKOMJBFBO size mismatch");
static_assert(offsetof(AEBOHHAHKCI__HEHKOMJBFBO, CFKHNPGEAJA) == 0x10, "AEBOHHAHKCI__HEHKOMJBFBO.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
