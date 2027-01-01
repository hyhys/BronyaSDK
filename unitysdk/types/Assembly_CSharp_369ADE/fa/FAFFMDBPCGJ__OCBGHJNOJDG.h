#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAFFMDBPCGJ_OCBGHJNOJDG_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define FAFFMDBPCGJ_OCBGHJNOJDG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3071D50)

namespace offsets {
struct FAFFMDBPCGJ__OCBGHJNOJDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80312u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEKLJJMFPJJ = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3071D50u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAFFMDBPCGJ__OCBGHJNOJDG_TypeDefinitionIndex = 80312u;
#pragma pack(push, 1)
struct FAFFMDBPCGJ__OCBGHJNOJDG {
    ::FAFFMDBPCGJ__AGCEGKGJLIL* EEKLJJMFPJJ; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FAFFMDBPCGJ__AGCEGKGJLIL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FAFFMDBPCGJ__AGCEGKGJLIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_OCBGHJNOJDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FAFFMDBPCGJ__AGCEGKGJLIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_OCBGHJNOJDG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3071D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_OCBGHJNOJDG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_OCBGHJNOJDG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAFFMDBPCGJ__OCBGHJNOJDG) == 0x8, "FAFFMDBPCGJ__OCBGHJNOJDG size mismatch");
static_assert(offsetof(FAFFMDBPCGJ__OCBGHJNOJDG, EEKLJJMFPJJ) == 0x0, "FAFFMDBPCGJ__OCBGHJNOJDG.EEKLJJMFPJJ offset mismatch");
UNITYSDK_DIAG_POP
