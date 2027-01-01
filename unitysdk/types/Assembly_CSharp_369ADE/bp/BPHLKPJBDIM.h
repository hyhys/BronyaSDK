#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ff/FFAOGKGJGPO.h"

#define BPHLKPJBDIM_CTOR_OFFSET UNITYSDK_OFFSET(0xD15B7A0)
#define BPHLKPJBDIM_PFMCNHJGDBM_OFFSET UNITYSDK_OFFSET(0xD15B7B0)
#define BPHLKPJBDIM_KKKKNGADDHP_OFFSET UNITYSDK_OFFSET(0xD15B800)
#define BPHLKPJBDIM_HNPOGLCAHPK_OFFSET UNITYSDK_OFFSET(0xD15B850)

namespace offsets {
struct BPHLKPJBDIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69813u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD15B7A0u;
    static constexpr ::std::uintptr_t kRva_PFMCNHJGDBM = 0xD15B7B0u;
    static constexpr int kSlot_PFMCNHJGDBM = 4;
    static constexpr ::std::uintptr_t kRva_KKKKNGADDHP = 0xD15B800u;
    static constexpr int kSlot_KKKKNGADDHP = 5;
    static constexpr ::std::uintptr_t kRva_HNPOGLCAHPK = 0xD15B850u;
    static constexpr int kSlot_HNPOGLCAHPK = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPHLKPJBDIM_TypeDefinitionIndex = 69813u;
#pragma pack(push, 1)
class BPHLKPJBDIM : public ::FFAOGKGJGPO {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PlayerModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD15B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PlayerModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPHLKPJBDIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPHLKPJBDIM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFMCNHJGDBM = ::RPG::Client::LogicStateType (*)(void*, const ::MethodInfo*);
    struct Hook_PFMCNHJGDBM { static constexpr ::std::uintptr_t rva = 0xD15B7B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PFMCNHJGDBM"; using Fn = Fn_PFMCNHJGDBM; };
    ::RPG::Client::LogicStateType PFMCNHJGDBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPHLKPJBDIM_PFMCNHJGDBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LogicStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPHLKPJBDIM_PFMCNHJGDBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LogicStateType CallVirtual_PFMCNHJGDBM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LogicStateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KKKKNGADDHP = ::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_KKKKNGADDHP { static constexpr ::std::uintptr_t rva = 0xD15B800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KKKKNGADDHP"; using Fn = Fn_KKKKNGADDHP; };
    ::System::Boolean KKKKNGADDHP(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPHLKPJBDIM_KKKKNGADDHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPHLKPJBDIM_KKKKNGADDHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKKNGADDHP(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HNPOGLCAHPK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HNPOGLCAHPK { static constexpr ::std::uintptr_t rva = 0xD15B850u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HNPOGLCAHPK"; using Fn = Fn_HNPOGLCAHPK; };
    ::System::Int32 HNPOGLCAHPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPHLKPJBDIM_HNPOGLCAHPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPHLKPJBDIM_HNPOGLCAHPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_HNPOGLCAHPK() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPHLKPJBDIM) == 0x20, "BPHLKPJBDIM size mismatch");
UNITYSDK_DIAG_POP
