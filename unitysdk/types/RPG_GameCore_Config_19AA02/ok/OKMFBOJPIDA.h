#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKMFBOJPIDA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3328E0)
#define OKMFBOJPIDA_MEGNNLKMBAJ_OFFSET UNITYSDK_OFFSET(0x1F332940)
#define OKMFBOJPIDA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1F332A20)

namespace offsets {
struct OKMFBOJPIDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11128u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKOHGABGELH = 0x10u;
    static constexpr ::std::size_t kField_LADKLBIOMNC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3328E0u;
    static constexpr ::std::uintptr_t kRva_MEGNNLKMBAJ = 0x1F332940u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1F332A20u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKMFBOJPIDA_TypeDefinitionIndex = 11128u;
#pragma pack(push, 1)
class OKMFBOJPIDA : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::CSVRow*>* KKOHGABGELH; // 0x10
    ::Il2CppArray<::System::String*>* LADKLBIOMNC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3328E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMFBOJPIDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMFBOJPIDA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEGNNLKMBAJ = ::RPG::GameCore::CSVRow* (*)(void*, const ::MethodInfo*);
    struct Hook_MEGNNLKMBAJ { static constexpr ::std::uintptr_t rva = 0x1F332940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEGNNLKMBAJ"; using Fn = Fn_MEGNNLKMBAJ; };
    ::RPG::GameCore::CSVRow* MEGNNLKMBAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMFBOJPIDA_MEGNNLKMBAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CSVRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMFBOJPIDA_MEGNNLKMBAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1F332A20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMFBOJPIDA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMFBOJPIDA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKMFBOJPIDA) == 0x20, "OKMFBOJPIDA size mismatch");
static_assert(offsetof(OKMFBOJPIDA, KKOHGABGELH) == 0x10, "OKMFBOJPIDA.KKOHGABGELH offset mismatch");
static_assert(offsetof(OKMFBOJPIDA, LADKLBIOMNC) == 0x18, "OKMFBOJPIDA.LADKLBIOMNC offset mismatch");
UNITYSDK_DIAG_POP
