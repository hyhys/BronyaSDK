#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFJACAABNOO_KKALFKHJHCJ_OFFSET UNITYSDK_OFFSET(0x20D87B80)
#define FFJACAABNOO_PPKCOODEKOJ_OFFSET UNITYSDK_OFFSET(0x20D87BC0)
#define FFJACAABNOO_AKPCPOJBDPG_OFFSET UNITYSDK_OFFSET(0x20D87C00)
#define FFJACAABNOO_BGJALBMOGGK_OFFSET UNITYSDK_OFFSET(0x20D87D90)
#define FFJACAABNOO_FNKOEBBAJJI_OFFSET UNITYSDK_OFFSET(0x20D87DD0)

namespace offsets {
struct FFJACAABNOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36982u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KKALFKHJHCJ = 0x20D87B80u;
    static constexpr ::std::uintptr_t kRva_PPKCOODEKOJ = 0x20D87BC0u;
    static constexpr ::std::uintptr_t kRva_AKPCPOJBDPG = 0x20D87C00u;
    static constexpr ::std::uintptr_t kRva_BGJALBMOGGK = 0x20D87D90u;
    static constexpr ::std::uintptr_t kRva_FNKOEBBAJJI = 0x20D87DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFJACAABNOO_TypeDefinitionIndex = 36982u;
#pragma pack(push, 1)
class FFJACAABNOO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KKALFKHJHCJ = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_KKALFKHJHCJ { static constexpr ::std::uintptr_t rva = 0x20D87B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKALFKHJHCJ"; using Fn = Fn_KKALFKHJHCJ; };
    static ::System::Int32 KKALFKHJHCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFJACAABNOO_KKALFKHJHCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFJACAABNOO_KKALFKHJHCJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PPKCOODEKOJ = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_PPKCOODEKOJ { static constexpr ::std::uintptr_t rva = 0x20D87BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPKCOODEKOJ"; using Fn = Fn_PPKCOODEKOJ; };
    static ::System::Int32 PPKCOODEKOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFJACAABNOO_PPKCOODEKOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFJACAABNOO_PPKCOODEKOJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AKPCPOJBDPG = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_AKPCPOJBDPG { static constexpr ::std::uintptr_t rva = 0x20D87C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKPCPOJBDPG"; using Fn = Fn_AKPCPOJBDPG; };
    static ::System::Int32 AKPCPOJBDPG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFJACAABNOO_AKPCPOJBDPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFJACAABNOO_AKPCPOJBDPG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BGJALBMOGGK = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_BGJALBMOGGK { static constexpr ::std::uintptr_t rva = 0x20D87D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGJALBMOGGK"; using Fn = Fn_BGJALBMOGGK; };
    static ::System::Int32 BGJALBMOGGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFJACAABNOO_BGJALBMOGGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFJACAABNOO_BGJALBMOGGK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FNKOEBBAJJI = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FNKOEBBAJJI { static constexpr ::std::uintptr_t rva = 0x20D87DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNKOEBBAJJI"; using Fn = Fn_FNKOEBBAJJI; };
    static ::System::Int32 FNKOEBBAJJI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFJACAABNOO_FNKOEBBAJJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFJACAABNOO_FNKOEBBAJJI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFJACAABNOO) == 0x10, "FFJACAABNOO size mismatch");
UNITYSDK_DIAG_POP
