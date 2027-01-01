#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJMFDCDGFAB_CTOR_OFFSET UNITYSDK_OFFSET(0x175065B0)
#define GJMFDCDGFAB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17506520)

namespace offsets {
struct GJMFDCDGFAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73685u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175065B0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17506520u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJMFDCDGFAB_TypeDefinitionIndex = 73685u;
#pragma pack(push, 1)
class GJMFDCDGFAB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175065B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMFDCDGFAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMFDCDGFAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17506520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMFDCDGFAB_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMFDCDGFAB_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJMFDCDGFAB) == 0x10, "GJMFDCDGFAB size mismatch");
UNITYSDK_DIAG_POP
