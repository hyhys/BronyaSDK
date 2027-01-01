#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJAPEEJGBNM_CTOR_OFFSET UNITYSDK_OFFSET(0x12A46530)
#define AJAPEEJGBNM_CLGMMGMMENL_OFFSET UNITYSDK_OFFSET(0x12A46200)
#define AJAPEEJGBNM_DNKJNPFDHBE_OFFSET UNITYSDK_OFFSET(0x12A462F0)

namespace offsets {
struct AJAPEEJGBNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67703u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A46530u;
    static constexpr ::std::uintptr_t kRva_CLGMMGMMENL = 0x12A46200u;
    static constexpr int kSlot_CLGMMGMMENL = 4;
    static constexpr ::std::uintptr_t kRva_DNKJNPFDHBE = 0x12A462F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJAPEEJGBNM_TypeDefinitionIndex = 67703u;
#pragma pack(push, 1)
class AJAPEEJGBNM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A46530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJAPEEJGBNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJAPEEJGBNM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLGMMGMMENL = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, ::System::String**, const ::MethodInfo*);
    struct Hook_CLGMMGMMENL { static constexpr ::std::uintptr_t rva = 0x12A46200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CLGMMGMMENL"; using Fn = Fn_CLGMMGMMENL; };
    ::System::Boolean CLGMMGMMENL(::RPG::Client::GridFightEquipItemData* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJAPEEJGBNM_CLGMMGMMENL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJAPEEJGBNM_CLGMMGMMENL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CLGMMGMMENL(::RPG::Client::GridFightEquipItemData* a1, ::System::String** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_DNKJNPFDHBE = ::System::Boolean (*)(::RPG::Client::GridFightTemplateEquipTraitEffect**, const ::MethodInfo*);
    struct Hook_DNKJNPFDHBE { static constexpr ::std::uintptr_t rva = 0x12A462F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNKJNPFDHBE"; using Fn = Fn_DNKJNPFDHBE; };
    static ::System::Boolean DNKJNPFDHBE(::RPG::Client::GridFightTemplateEquipTraitEffect** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJAPEEJGBNM_DNKJNPFDHBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightTemplateEquipTraitEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJAPEEJGBNM_DNKJNPFDHBE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJAPEEJGBNM) == 0x10, "AJAPEEJGBNM size mismatch");
UNITYSDK_DIAG_POP
