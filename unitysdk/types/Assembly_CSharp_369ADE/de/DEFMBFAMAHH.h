#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEFMBFAMAHH_CTOR_OFFSET UNITYSDK_OFFSET(0xFB990C0)
#define DEFMBFAMAHH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xFB990F0)
#define DEFMBFAMAHH_FLBBEHEMAEH_OFFSET UNITYSDK_OFFSET(0xFB992D0)
#define DEFMBFAMAHH_IJDJGMOJHAO_OFFSET UNITYSDK_OFFSET(0xFB994F0)
#define DEFMBFAMAHH_ALNBLLPAPCO_OFFSET UNITYSDK_OFFSET(0xFB995B0)

namespace offsets {
struct DEFMBFAMAHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60306u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB990C0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xFB990F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_FLBBEHEMAEH = 0xFB992D0u;
    static constexpr ::std::uintptr_t kRva_IJDJGMOJHAO = 0xFB994F0u;
    static constexpr ::std::uintptr_t kRva_ALNBLLPAPCO = 0xFB995B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEFMBFAMAHH_TypeDefinitionIndex = 60306u;
#pragma pack(push, 1)
class DEFMBFAMAHH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MNKHPOAFPDP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB990C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::MNKHPOAFPDP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFMBFAMAHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MNKHPOAFPDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFMBFAMAHH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xFB990F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFMBFAMAHH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFMBFAMAHH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FLBBEHEMAEH = ::MONJFDPKFBA* (*)(void*, const ::MethodInfo*);
    struct Hook_FLBBEHEMAEH { static constexpr ::std::uintptr_t rva = 0xFB992D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLBBEHEMAEH"; using Fn = Fn_FLBBEHEMAEH; };
    ::MONJFDPKFBA* FLBBEHEMAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFMBFAMAHH_FLBBEHEMAEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MONJFDPKFBA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFMBFAMAHH_FLBBEHEMAEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJDJGMOJHAO = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IJDJGMOJHAO { static constexpr ::std::uintptr_t rva = 0xFB994F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJDJGMOJHAO"; using Fn = Fn_IJDJGMOJHAO; };
    ::System::UInt32 IJDJGMOJHAO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFMBFAMAHH_IJDJGMOJHAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFMBFAMAHH_IJDJGMOJHAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALNBLLPAPCO = ::System::Void (*)(::MONJFDPKFBA*, ::BDHINPLKOPK*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ALNBLLPAPCO { static constexpr ::std::uintptr_t rva = 0xFB995B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALNBLLPAPCO"; using Fn = Fn_ALNBLLPAPCO; };
    static ::System::Void ALNBLLPAPCO(::MONJFDPKFBA* a1, ::BDHINPLKOPK* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFMBFAMAHH_ALNBLLPAPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MONJFDPKFBA*, ::BDHINPLKOPK*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFMBFAMAHH_ALNBLLPAPCO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
