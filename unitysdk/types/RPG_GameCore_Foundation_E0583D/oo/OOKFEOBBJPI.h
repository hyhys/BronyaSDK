#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOKFEOBBJPI_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE326B0)
#define OOKFEOBBJPI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1FE30CC0)
#define OOKFEOBBJPI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1FE31920)
#define OOKFEOBBJPI_KPHCAJNLJBM_OFFSET UNITYSDK_OFFSET(0x1FE32360)

namespace offsets {
struct OOKFEOBBJPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6212u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE326B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1FE30CC0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1FE31920u;
    static constexpr ::std::uintptr_t kRva_KPHCAJNLJBM = 0x1FE32360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOKFEOBBJPI_TypeDefinitionIndex = 6212u;
#pragma pack(push, 1)
class OOKFEOBBJPI : public ::Il2CppObject {
public:
    using HJONFNGBLDF = ::OOKFEOBBJPI__HJONFNGBLDF;
    using LJIBIPACMJB = ::OOKFEOBBJPI__LJIBIPACMJB;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE326B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOKFEOBBJPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOKFEOBBJPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::System::Boolean (*)(::Il2CppObject*, ::System::Single, ::System::Int32*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1FE30CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::System::Boolean BPLPBPMEODA(::Il2CppObject* a1, ::System::Single a2, ::System::Int32* a3, ::Il2CppArray<::System::Int32>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOKFEOBBJPI_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Single, ::System::Int32*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOKFEOBBJPI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Boolean (*)(::Il2CppObject*, ::System::Int32, ::CBHJEFENGMN*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1FE31920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    static ::System::Boolean PAGKOAEOLKA(::Il2CppObject* a1, ::System::Int32 a2, ::CBHJEFENGMN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOKFEOBBJPI_PAGKOAEOLKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int32, ::CBHJEFENGMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOKFEOBBJPI_PAGKOAEOLKA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KPHCAJNLJBM = ::System::Void (*)(::Il2CppObject*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*);
    struct Hook_KPHCAJNLJBM { static constexpr ::std::uintptr_t rva = 0x1FE32360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPHCAJNLJBM"; using Fn = Fn_KPHCAJNLJBM; };
    static ::System::Void KPHCAJNLJBM(::Il2CppObject* a1, ::Il2CppArray<::System::Int32>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOKFEOBBJPI_KPHCAJNLJBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOKFEOBBJPI_KPHCAJNLJBM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOKFEOBBJPI) == 0x10, "OOKFEOBBJPI size mismatch");
UNITYSDK_DIAG_POP
