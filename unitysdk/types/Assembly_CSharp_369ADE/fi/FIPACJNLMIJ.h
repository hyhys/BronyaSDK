#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIPACJNLMIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17203F90)
#define FIPACJNLMIJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17203F00)

namespace offsets {
struct FIPACJNLMIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87173u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17203F90u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17203F00u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIPACJNLMIJ_TypeDefinitionIndex = 87173u;
#pragma pack(push, 1)
class FIPACJNLMIJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17203F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPACJNLMIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPACJNLMIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HBGNFKBHDJK* (*)(void*, ::AEANOGAFBGK*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17203F00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::HBGNFKBHDJK* BPLPBPMEODA(::AEANOGAFBGK* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIPACJNLMIJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBGNFKBHDJK* (*)(void*, ::AEANOGAFBGK*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIPACJNLMIJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::HBGNFKBHDJK* CallVirtual_BPLPBPMEODA(::AEANOGAFBGK* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::HBGNFKBHDJK*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIPACJNLMIJ) == 0x10, "FIPACJNLMIJ size mismatch");
UNITYSDK_DIAG_POP
