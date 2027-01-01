#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDIPIKOKIIH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E43A420)
#define FDIPIKOKIIH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E43A620)

namespace offsets {
struct FDIPIKOKIIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43059u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJLNGDPAMOD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E43A420u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E43A620u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDIPIKOKIIH_TypeDefinitionIndex = 43059u;
#pragma pack(push, 1)
class FDIPIKOKIIH : public ::Il2CppObject {
public:
    using FCDIPEDJOPL = ::FDIPIKOKIIH__FCDIPEDJOPL;
    ::System::Collections::IEnumerator* HJLNGDPAMOD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Collections::IEnumerable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E43A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Collections::IEnumerable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIPIKOKIIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IEnumerable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIPIKOKIIH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E43A620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDIPIKOKIIH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDIPIKOKIIH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDIPIKOKIIH) == 0x18, "FDIPIKOKIIH size mismatch");
static_assert(offsetof(FDIPIKOKIIH, HJLNGDPAMOD) == 0x10, "FDIPIKOKIIH.HJLNGDPAMOD offset mismatch");
UNITYSDK_DIAG_POP
