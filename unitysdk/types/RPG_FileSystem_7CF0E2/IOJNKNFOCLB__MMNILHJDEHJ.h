#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_OFFSET UNITYSDK_OFFSET(0x1EC94400)
#define IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_OFFSET_2 UNITYSDK_OFFSET(0x1EC9C1C0)
#define IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_OFFSET_3 UNITYSDK_OFFSET(0x1EC9C460)
#define IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_OFFSET_4 UNITYSDK_OFFSET(0x1EC9C710)
#define IOJNKNFOCLB_MMNILHJDEHJ_KOFEIMGPOKF_OFFSET UNITYSDK_OFFSET(0x1EC9C0A0)

namespace offsets {
struct IOJNKNFOCLB__MMNILHJDEHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45650u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IDDGLAKAKDI = 0x0u;
    static constexpr ::std::uintptr_t kRva_DDCENCNBHDN = 0x1EC94400u;
    static constexpr ::std::uintptr_t kRva_DDCENCNBHDN_2 = 0x1EC9C1C0u;
    static constexpr ::std::uintptr_t kRva_DDCENCNBHDN_3 = 0x1EC9C460u;
    static constexpr ::std::uintptr_t kRva_DDCENCNBHDN_4 = 0x1EC9C710u;
    static constexpr ::std::uintptr_t kRva_KOFEIMGPOKF = 0x1EC9C0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOJNKNFOCLB__MMNILHJDEHJ_TypeDefinitionIndex = 45650u;
#pragma pack(push, 1)
class IOJNKNFOCLB__MMNILHJDEHJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::StringBuilder** StaticGet_IDDGLAKAKDI() noexcept {
        return reinterpret_cast<::System::Text::StringBuilder**>(::Il2CppClass::GetStaticFieldFromIndex(IOJNKNFOCLB__MMNILHJDEHJ_TypeDefinitionIndex, 0x0u));
    }
    using Fn_DDCENCNBHDN = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DDCENCNBHDN { static constexpr ::std::uintptr_t rva = 0x1EC94400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCENCNBHDN"; using Fn = Fn_DDCENCNBHDN; };
    static ::System::String* DDCENCNBHDN(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DDCENCNBHDN_2 = ::System::String* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DDCENCNBHDN_2 { static constexpr ::std::uintptr_t rva = 0x1EC9C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCENCNBHDN"; using Fn = Fn_DDCENCNBHDN_2; };
    static ::System::String* DDCENCNBHDN_2(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DDCENCNBHDN_3 = ::System::String* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DDCENCNBHDN_3 { static constexpr ::std::uintptr_t rva = 0x1EC9C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCENCNBHDN"; using Fn = Fn_DDCENCNBHDN_3; };
    static ::System::String* DDCENCNBHDN_3(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DDCENCNBHDN_4 = ::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_DDCENCNBHDN_4 { static constexpr ::std::uintptr_t rva = 0x1EC9C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCENCNBHDN"; using Fn = Fn_DDCENCNBHDN_4; };
    static ::System::String* DDCENCNBHDN_4(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNKNFOCLB_MMNILHJDEHJ_DDCENCNBHDN_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KOFEIMGPOKF = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KOFEIMGPOKF { static constexpr ::std::uintptr_t rva = 0x1EC9C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOFEIMGPOKF"; using Fn = Fn_KOFEIMGPOKF; };
    static ::System::Void KOFEIMGPOKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNKNFOCLB_MMNILHJDEHJ_KOFEIMGPOKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNKNFOCLB_MMNILHJDEHJ_KOFEIMGPOKF_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOJNKNFOCLB__MMNILHJDEHJ) == 0x10, "IOJNKNFOCLB__MMNILHJDEHJ size mismatch");
UNITYSDK_DIAG_POP
