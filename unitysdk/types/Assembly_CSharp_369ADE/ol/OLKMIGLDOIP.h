#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLKMIGLDOIP_CTOR_OFFSET UNITYSDK_OFFSET(0xD0092B0)
#define OLKMIGLDOIP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD009240)
#define OLKMIGLDOIP_OKPLPEELPBC_OFFSET UNITYSDK_OFFSET(0xD0092C0)

namespace offsets {
struct OLKMIGLDOIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69109u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLLOHMIFFHJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0092B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD009240u;
    static constexpr ::std::uintptr_t kRva_OKPLPEELPBC = 0xD0092C0u;
    static constexpr int kSlot_OKPLPEELPBC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLKMIGLDOIP_TypeDefinitionIndex = 69109u;
#pragma pack(push, 1)
class OLKMIGLDOIP : public ::Il2CppObject {
public:
    ::Il2CppList<::IBGEIKMLIFK*>* CLLOHMIFFHJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::IBGEIKMLIFK*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0092B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::IBGEIKMLIFK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKMIGLDOIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::IBGEIKMLIFK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKMIGLDOIP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OLKMIGLDOIP* (*)(::Il2CppList<::IBGEIKMLIFK*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD009240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OLKMIGLDOIP* BPLPBPMEODA(::Il2CppList<::IBGEIKMLIFK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKMIGLDOIP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLKMIGLDOIP* (*)(::Il2CppList<::IBGEIKMLIFK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKMIGLDOIP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OKPLPEELPBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKPLPEELPBC { static constexpr ::std::uintptr_t rva = 0xD0092C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OKPLPEELPBC"; using Fn = Fn_OKPLPEELPBC; };
    ::System::Boolean OKPLPEELPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKMIGLDOIP_OKPLPEELPBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKMIGLDOIP_OKPLPEELPBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OKPLPEELPBC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLKMIGLDOIP) == 0x18, "OLKMIGLDOIP size mismatch");
static_assert(offsetof(OLKMIGLDOIP, CLLOHMIFFHJ) == 0x10, "OLKMIGLDOIP.CLLOHMIFFHJ offset mismatch");
UNITYSDK_DIAG_POP
