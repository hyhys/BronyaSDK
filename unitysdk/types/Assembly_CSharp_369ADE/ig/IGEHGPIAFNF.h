#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGEHGPIAFNF_CTOR_OFFSET UNITYSDK_OFFSET(0xBD6BEF0)
#define IGEHGPIAFNF_JCHCJACPHOD_OFFSET UNITYSDK_OFFSET(0xBD6B600)
#define IGEHGPIAFNF_DJEGIFFHCBJ_OFFSET UNITYSDK_OFFSET(0xBD6BA20)

namespace offsets {
struct IGEHGPIAFNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63782u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD6BEF0u;
    static constexpr ::std::uintptr_t kRva_JCHCJACPHOD = 0xBD6B600u;
    static constexpr ::std::uintptr_t kRva_DJEGIFFHCBJ = 0xBD6BA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGEHGPIAFNF_TypeDefinitionIndex = 63782u;
#pragma pack(push, 1)
class IGEHGPIAFNF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD6BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGEHGPIAFNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGEHGPIAFNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCHCJACPHOD = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JCHCJACPHOD { static constexpr ::std::uintptr_t rva = 0xBD6B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCHCJACPHOD"; using Fn = Fn_JCHCJACPHOD; };
    ::Il2CppArray<::System::Byte>* JCHCJACPHOD(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGEHGPIAFNF_JCHCJACPHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGEHGPIAFNF_JCHCJACPHOD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DJEGIFFHCBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJEGIFFHCBJ { static constexpr ::std::uintptr_t rva = 0xBD6BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJEGIFFHCBJ"; using Fn = Fn_DJEGIFFHCBJ; };
    ::System::Void DJEGIFFHCBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGEHGPIAFNF_DJEGIFFHCBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGEHGPIAFNF_DJEGIFFHCBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGEHGPIAFNF) == 0x10, "IGEHGPIAFNF size mismatch");
UNITYSDK_DIAG_POP
