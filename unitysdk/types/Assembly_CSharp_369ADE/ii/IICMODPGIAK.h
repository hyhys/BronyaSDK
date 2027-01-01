#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRole__GridFightRoleBuilder.h"

#define IICMODPGIAK_CTOR_OFFSET UNITYSDK_OFFSET(0xBDAD710)
#define IICMODPGIAK_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xBDACDE0)
#define IICMODPGIAK_CLEAR_OFFSET UNITYSDK_OFFSET(0xBDACFA0)
#define IICMODPGIAK_CREATEPROPERTYPROVIDER_OFFSET UNITYSDK_OFFSET(0xBDAD030)
#define IICMODPGIAK_CREATEEQUIPITEMS_OFFSET UNITYSDK_OFFSET(0xBDAD080)
#define IICMODPGIAK_CREATETRAITS_OFFSET UNITYSDK_OFFSET(0xBDAD680)

namespace offsets {
struct IICMODPGIAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67988u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFNDIELNJDJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDAD710u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xBDACDE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBDACFA0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_CreatePropertyProvider = 0xBDAD030u;
    static constexpr int kSlot_CreatePropertyProvider = 6;
    static constexpr ::std::uintptr_t kRva_CreateEquipItems = 0xBDAD080u;
    static constexpr int kSlot_CreateEquipItems = 7;
    static constexpr ::std::uintptr_t kRva_CreateTraits = 0xBDAD680u;
    static constexpr int kSlot_CreateTraits = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IICMODPGIAK_TypeDefinitionIndex = 67988u;
#pragma pack(push, 1)
class IICMODPGIAK : public ::RPG::Client::GridFightRole__GridFightRoleBuilder {
public:
    ::CDEAABODKCP* AFNDIELNJDJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDAD710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IICMODPGIAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IICMODPGIAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::IICMODPGIAK* (*)(::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xBDACDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::IICMODPGIAK* ACMKLFOMPFC(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IICMODPGIAK_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IICMODPGIAK* (*)(::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IICMODPGIAK_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBDACFA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IICMODPGIAK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IICMODPGIAK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CreatePropertyProvider = ::ADLOAGJAOAN* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreatePropertyProvider { static constexpr ::std::uintptr_t rva = 0xBDAD030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreatePropertyProvider"; using Fn = Fn_CreatePropertyProvider; };
    ::ADLOAGJAOAN* CreatePropertyProvider(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IICMODPGIAK_CREATEPROPERTYPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADLOAGJAOAN* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IICMODPGIAK_CREATEPROPERTYPROVIDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ADLOAGJAOAN* CallVirtual_CreatePropertyProvider(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::ADLOAGJAOAN*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CreateEquipItems = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateEquipItems { static constexpr ::std::uintptr_t rva = 0xBDAD080u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CreateEquipItems"; using Fn = Fn_CreateEquipItems; };
    ::Il2CppObject* CreateEquipItems(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IICMODPGIAK_CREATEEQUIPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IICMODPGIAK_CREATEEQUIPITEMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CreateEquipItems(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CreateTraits = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateTraits { static constexpr ::std::uintptr_t rva = 0xBDAD680u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CreateTraits"; using Fn = Fn_CreateTraits; };
    ::Il2CppObject* CreateTraits(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IICMODPGIAK_CREATETRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IICMODPGIAK_CREATETRAITS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CreateTraits(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IICMODPGIAK) == 0x30, "IICMODPGIAK size mismatch");
static_assert(offsetof(IICMODPGIAK, AFNDIELNJDJ) == 0x28, "IICMODPGIAK.AFNDIELNJDJ offset mismatch");
UNITYSDK_DIAG_POP
