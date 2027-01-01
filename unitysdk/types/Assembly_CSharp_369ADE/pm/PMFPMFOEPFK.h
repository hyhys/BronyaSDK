#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JIECLEBBJBK.h"

#define PMFPMFOEPFK_CFBADILAGGC_OFFSET UNITYSDK_OFFSET(0xD4760E0)
#define PMFPMFOEPFK_OBCIPGOBABE_OFFSET UNITYSDK_OFFSET(0xD4761A0)
#define PMFPMFOEPFK_FGOMMMPIELH_OFFSET UNITYSDK_OFFSET(0xD4763B0)
#define PMFPMFOEPFK_FGKCNFPEPGM_OFFSET UNITYSDK_OFFSET(0xD4764B0)
#define PMFPMFOEPFK_FGOMMMPIELH_OFFSET_2 UNITYSDK_OFFSET(0xD476510)

namespace offsets {
struct PMFPMFOEPFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88486u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CFBADILAGGC = 0xD4760E0u;
    static constexpr ::std::uintptr_t kRva_OBCIPGOBABE = 0xD4761A0u;
    static constexpr ::std::uintptr_t kRva_FGOMMMPIELH = 0xD4763B0u;
    static constexpr ::std::uintptr_t kRva_FGKCNFPEPGM = 0xD4764B0u;
    static constexpr ::std::uintptr_t kRva_FGOMMMPIELH_2 = 0xD476510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMFPMFOEPFK_TypeDefinitionIndex = 88486u;
#pragma pack(push, 1)
class PMFPMFOEPFK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CFBADILAGGC = ::JIECLEBBJBK (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_CFBADILAGGC { static constexpr ::std::uintptr_t rva = 0xD4760E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFBADILAGGC"; using Fn = Fn_CFBADILAGGC; };
    static ::JIECLEBBJBK CFBADILAGGC(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFPMFOEPFK_CFBADILAGGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JIECLEBBJBK (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFPMFOEPFK_CFBADILAGGC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OBCIPGOBABE = ::JIECLEBBJBK (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OBCIPGOBABE { static constexpr ::std::uintptr_t rva = 0xD4761A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBCIPGOBABE"; using Fn = Fn_OBCIPGOBABE; };
    static ::JIECLEBBJBK OBCIPGOBABE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFPMFOEPFK_OBCIPGOBABE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JIECLEBBJBK (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFPMFOEPFK_OBCIPGOBABE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FGOMMMPIELH = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_FGOMMMPIELH { static constexpr ::std::uintptr_t rva = 0xD4763B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGOMMMPIELH"; using Fn = Fn_FGOMMMPIELH; };
    static ::System::String* FGOMMMPIELH(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFPMFOEPFK_FGOMMMPIELH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFPMFOEPFK_FGOMMMPIELH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FGKCNFPEPGM = ::Il2CppArray<::System::Byte>* (*)(::JIECLEBBJBK, const ::MethodInfo*);
    struct Hook_FGKCNFPEPGM { static constexpr ::std::uintptr_t rva = 0xD4764B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGKCNFPEPGM"; using Fn = Fn_FGKCNFPEPGM; };
    static ::Il2CppArray<::System::Byte>* FGKCNFPEPGM(::JIECLEBBJBK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFPMFOEPFK_FGKCNFPEPGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::JIECLEBBJBK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFPMFOEPFK_FGKCNFPEPGM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FGOMMMPIELH_2 = ::System::String* (*)(::JIECLEBBJBK, const ::MethodInfo*);
    struct Hook_FGOMMMPIELH_2 { static constexpr ::std::uintptr_t rva = 0xD476510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGOMMMPIELH"; using Fn = Fn_FGOMMMPIELH_2; };
    static ::System::String* FGOMMMPIELH_2(::JIECLEBBJBK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMFPMFOEPFK_FGOMMMPIELH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::JIECLEBBJBK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMFPMFOEPFK_FGOMMMPIELH_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMFPMFOEPFK) == 0x10, "PMFPMFOEPFK size mismatch");
UNITYSDK_DIAG_POP
