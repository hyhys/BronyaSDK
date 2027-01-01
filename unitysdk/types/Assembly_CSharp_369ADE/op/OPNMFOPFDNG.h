#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPNMFOPFDNG_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C0380)
#define OPNMFOPFDNG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD0C03B0)
#define OPNMFOPFDNG_GCNPNLAHIMI_OFFSET UNITYSDK_OFFSET(0xD0C08D0)
#define OPNMFOPFDNG_KIADNFBKOCM_OFFSET UNITYSDK_OFFSET(0xD0C0790)
#define OPNMFOPFDNG_EBOBECDFHOD_OFFSET UNITYSDK_OFFSET(0xD0C12B0)

namespace offsets {
struct OPNMFOPFDNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58110u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0C0380u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD0C03B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_GCNPNLAHIMI = 0xD0C08D0u;
    static constexpr ::std::uintptr_t kRva_KIADNFBKOCM = 0xD0C0790u;
    static constexpr ::std::uintptr_t kRva_EBOBECDFHOD = 0xD0C12B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPNMFOPFDNG_TypeDefinitionIndex = 58110u;
#pragma pack(push, 1)
class OPNMFOPFDNG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TurnInsertAction*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0C0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TurnInsertAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPNMFOPFDNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TurnInsertAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPNMFOPFDNG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD0C03B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPNMFOPFDNG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPNMFOPFDNG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GCNPNLAHIMI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GCNPNLAHIMI { static constexpr ::std::uintptr_t rva = 0xD0C08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCNPNLAHIMI"; using Fn = Fn_GCNPNLAHIMI; };
    ::System::Void GCNPNLAHIMI(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPNMFOPFDNG_GCNPNLAHIMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPNMFOPFDNG_GCNPNLAHIMI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIADNFBKOCM = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_KIADNFBKOCM { static constexpr ::std::uintptr_t rva = 0xD0C0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIADNFBKOCM"; using Fn = Fn_KIADNFBKOCM; };
    ::Il2CppArray<::System::String*>* KIADNFBKOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPNMFOPFDNG_KIADNFBKOCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPNMFOPFDNG_KIADNFBKOCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBOBECDFHOD = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::TurnInsertAction*, const ::MethodInfo*);
    struct Hook_EBOBECDFHOD { static constexpr ::std::uintptr_t rva = 0xD0C12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBOBECDFHOD"; using Fn = Fn_EBOBECDFHOD; };
    static ::RPG::GameCore::GameEntity* EBOBECDFHOD(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TurnInsertAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPNMFOPFDNG_EBOBECDFHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::TurnInsertAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPNMFOPFDNG_EBOBECDFHOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
