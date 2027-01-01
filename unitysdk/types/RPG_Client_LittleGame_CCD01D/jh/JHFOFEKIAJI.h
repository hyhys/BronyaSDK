#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHFOFEKIAJI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBDCC00)
#define JHFOFEKIAJI_HDOODJHAGOE_OFFSET UNITYSDK_OFFSET(0x1EBDC720)
#define JHFOFEKIAJI_JFNIKNECAJK_OFFSET UNITYSDK_OFFSET(0x1EBDC880)
#define JHFOFEKIAJI_KLADDLOJPMH_OFFSET UNITYSDK_OFFSET(0x1EBDC920)
#define JHFOFEKIAJI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1EBDCA70)

namespace offsets {
struct JHFOFEKIAJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43801u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBANGGCIDDB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBDCC00u;
    static constexpr ::std::uintptr_t kRva_HDOODJHAGOE = 0x1EBDC720u;
    static constexpr ::std::uintptr_t kRva_JFNIKNECAJK = 0x1EBDC880u;
    static constexpr ::std::uintptr_t kRva_KLADDLOJPMH = 0x1EBDC920u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1EBDCA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHFOFEKIAJI_TypeDefinitionIndex = 43801u;
#pragma pack(push, 1)
class JHFOFEKIAJI : public ::Il2CppObject {
public:
    using CGMKNGNGOML = ::JHFOFEKIAJI__CGMKNGNGOML;
    ::Il2CppList<::JHFOFEKIAJI__CGMKNGNGOML*>* OBANGGCIDDB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBDCC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFOFEKIAJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFOFEKIAJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDOODJHAGOE = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HDOODJHAGOE { static constexpr ::std::uintptr_t rva = 0x1EBDC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDOODJHAGOE"; using Fn = Fn_HDOODJHAGOE; };
    ::System::Void HDOODJHAGOE(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFOFEKIAJI_HDOODJHAGOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFOFEKIAJI_HDOODJHAGOE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JFNIKNECAJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFNIKNECAJK { static constexpr ::std::uintptr_t rva = 0x1EBDC880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFNIKNECAJK"; using Fn = Fn_JFNIKNECAJK; };
    ::System::Void JFNIKNECAJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFOFEKIAJI_JFNIKNECAJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFOFEKIAJI_JFNIKNECAJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLADDLOJPMH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KLADDLOJPMH { static constexpr ::std::uintptr_t rva = 0x1EBDC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLADDLOJPMH"; using Fn = Fn_KLADDLOJPMH; };
    ::System::Single KLADDLOJPMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFOFEKIAJI_KLADDLOJPMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFOFEKIAJI_KLADDLOJPMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1EBDCA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFOFEKIAJI_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFOFEKIAJI_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHFOFEKIAJI) == 0x18, "JHFOFEKIAJI size mismatch");
static_assert(offsetof(JHFOFEKIAJI, OBANGGCIDDB) == 0x10, "JHFOFEKIAJI.OBANGGCIDDB offset mismatch");
UNITYSDK_DIAG_POP
