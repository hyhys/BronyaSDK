#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILHCHHNKIHI_CTOR_OFFSET UNITYSDK_OFFSET(0x20DB0B60)

namespace offsets {
struct ILHCHHNKIHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37001u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DB0B60u;
    static constexpr int kSlot_Load = 4;
    static constexpr int kSlot_Flush = 5;
    static constexpr int kSlot_DeleteKey = 6;
    static constexpr int kSlot_get_IsPartialSave = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILHCHHNKIHI_TypeDefinitionIndex = 37001u;
#pragma pack(push, 1)
class ILHCHHNKIHI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DB0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHCHHNKIHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHCHHNKIHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::System::String* a1, ::System::Type* a2, ::Il2CppObject** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    ::System::Void CallVirtual_Flush(::System::String* a1, ::System::Type* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    ::System::Void CallVirtual_DeleteKey(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    ::System::Boolean CallVirtual_get_IsPartialSave() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILHCHHNKIHI) == 0x10, "ILHCHHNKIHI size mismatch");
UNITYSDK_DIAG_POP
