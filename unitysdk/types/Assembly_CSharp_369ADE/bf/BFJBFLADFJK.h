#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFJBFLADFJK_CTOR_OFFSET UNITYSDK_OFFSET(0xC202B00)
#define BFJBFLADFJK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC202DD0)
#define BFJBFLADFJK_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xC202F70)

namespace offsets {
struct BFJBFLADFJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72421u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_AHMGINCDBJG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC202B00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC202DD0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xC202F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFJBFLADFJK_TypeDefinitionIndex = 72421u;
#pragma pack(push, 1)
class BFJBFLADFJK : public ::Il2CppObject {
public:
    ::RPG::Client::PedestrianMemberExternalConfig_MaterialShowParts* IGHAHBNLIJA; // 0x10
    ::Il2CppList<::IONFMLHCJFJ*>* AHMGINCDBJG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PedestrianMemberExternalConfig_MaterialShowParts*, ::System::String*, ::MOEMPPDFFLE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC202B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PedestrianMemberExternalConfig_MaterialShowParts* a1, ::System::String* a2, ::MOEMPPDFFLE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJBFLADFJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PedestrianMemberExternalConfig_MaterialShowParts*, ::System::String*, ::MOEMPPDFFLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJBFLADFJK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC202DD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJBFLADFJK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJBFLADFJK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xC202F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJBFLADFJK_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJBFLADFJK_PKADDEPKJFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFJBFLADFJK) == 0x20, "BFJBFLADFJK size mismatch");
static_assert(offsetof(BFJBFLADFJK, IGHAHBNLIJA) == 0x10, "BFJBFLADFJK.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(BFJBFLADFJK, AHMGINCDBJG) == 0x18, "BFJBFLADFJK.AHMGINCDBJG offset mismatch");
UNITYSDK_DIAG_POP
