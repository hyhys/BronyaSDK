#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBKJAOBPDFA_CTOR_OFFSET UNITYSDK_OFFSET(0xF8437D0)
#define DBKJAOBPDFA_EMMPCNEIFGM_OFFSET UNITYSDK_OFFSET(0xF843910)

namespace offsets {
struct DBKJAOBPDFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78497u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGHCLELFCDB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8437D0u;
    static constexpr ::std::uintptr_t kRva_EMMPCNEIFGM = 0xF843910u;
    static constexpr int kSlot_EMMPCNEIFGM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBKJAOBPDFA_TypeDefinitionIndex = 78497u;
#pragma pack(push, 1)
class DBKJAOBPDFA : public ::Il2CppObject {
public:
    ::Il2CppArray<::EGILMOEBHPN*>* OGHCLELFCDB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8437D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBKJAOBPDFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBKJAOBPDFA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMMPCNEIFGM = ::RPG::Client::BlindBox::Pool::PoolClosedReason (*)(void*, const ::MethodInfo*);
    struct Hook_EMMPCNEIFGM { static constexpr ::std::uintptr_t rva = 0xF843910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EMMPCNEIFGM"; using Fn = Fn_EMMPCNEIFGM; };
    ::RPG::Client::BlindBox::Pool::PoolClosedReason EMMPCNEIFGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBKJAOBPDFA_EMMPCNEIFGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::PoolClosedReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBKJAOBPDFA_EMMPCNEIFGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BlindBox::Pool::PoolClosedReason CallVirtual_EMMPCNEIFGM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BlindBox::Pool::PoolClosedReason>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBKJAOBPDFA) == 0x18, "DBKJAOBPDFA size mismatch");
static_assert(offsetof(DBKJAOBPDFA, OGHCLELFCDB) == 0x10, "DBKJAOBPDFA.OGHCLELFCDB offset mismatch");
UNITYSDK_DIAG_POP
