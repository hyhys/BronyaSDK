#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAIGBFEOAGE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D9D240)
#define HAIGBFEOAGE_PFENFNFDDOM_OFFSET UNITYSDK_OFFSET(0x20D9BFB0)
#define HAIGBFEOAGE_JPNGHKMGFHB_OFFSET UNITYSDK_OFFSET(0x20D9C290)
#define HAIGBFEOAGE_POJCNGOAOCG_OFFSET UNITYSDK_OFFSET(0x20D9C4E0)
#define HAIGBFEOAGE_DNDHIKJJEPG_OFFSET UNITYSDK_OFFSET(0x20D9C540)
#define HAIGBFEOAGE_IJJACLEDAPC_OFFSET UNITYSDK_OFFSET(0x20D9C750)
#define HAIGBFEOAGE_JLFLCNCEBMC_OFFSET UNITYSDK_OFFSET(0x20D9CA70)
#define HAIGBFEOAGE_HMADBHBLMJG_OFFSET UNITYSDK_OFFSET(0x20D9CB30)
#define HAIGBFEOAGE_OIFFKDOJBOE_OFFSET UNITYSDK_OFFSET(0x20D9CD30)
#define HAIGBFEOAGE_OIFFKDOJBOE_OFFSET_2 UNITYSDK_OFFSET(0x20D9CE20)
#define HAIGBFEOAGE_BOEFMCPBLHK_OFFSET UNITYSDK_OFFSET(0x20D9CE80)
#define HAIGBFEOAGE_HMHJKOFOCHB_OFFSET UNITYSDK_OFFSET(0x20D9D120)

namespace offsets {
struct HAIGBFEOAGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36881u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LIOJKFIGGIJ = 0x330F0u;
    static constexpr ::std::uint32_t kStatic_BMCJKDMCDAL = 0x9ED0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20D9D240u;
    static constexpr ::std::uintptr_t kRva_PFENFNFDDOM = 0x20D9BFB0u;
    static constexpr ::std::uintptr_t kRva_JPNGHKMGFHB = 0x20D9C290u;
    static constexpr ::std::uintptr_t kRva_POJCNGOAOCG = 0x20D9C4E0u;
    static constexpr ::std::uintptr_t kRva_DNDHIKJJEPG = 0x20D9C540u;
    static constexpr ::std::uintptr_t kRva_IJJACLEDAPC = 0x20D9C750u;
    static constexpr ::std::uintptr_t kRva_JLFLCNCEBMC = 0x20D9CA70u;
    static constexpr ::std::uintptr_t kRva_HMADBHBLMJG = 0x20D9CB30u;
    static constexpr ::std::uintptr_t kRva_OIFFKDOJBOE = 0x20D9CD30u;
    static constexpr ::std::uintptr_t kRva_OIFFKDOJBOE_2 = 0x20D9CE20u;
    static constexpr ::std::uintptr_t kRva_BOEFMCPBLHK = 0x20D9CE80u;
    static constexpr ::std::uintptr_t kRva_HMHJKOFOCHB = 0x20D9D120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAIGBFEOAGE_TypeDefinitionIndex = 36881u;
#pragma pack(push, 1)
class HAIGBFEOAGE : public ::Il2CppObject {
public:
    using u_u_c = ::HAIGBFEOAGE__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::StringBuilder** StaticGet_LIOJKFIGGIJ() noexcept {
        return reinterpret_cast<::System::Text::StringBuilder**>(::Il2CppClass::GetStaticFieldFromIndex(HAIGBFEOAGE_TypeDefinitionIndex, 0x330F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BMCJKDMCDAL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HAIGBFEOAGE_TypeDefinitionIndex, 0x9ED0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20D9D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAIGBFEOAGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAIGBFEOAGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PFENFNFDDOM = ::System::Text::StringBuilder* (*)(const ::MethodInfo*);
    struct Hook_PFENFNFDDOM { static constexpr ::std::uintptr_t rva = 0x20D9BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFENFNFDDOM"; using Fn = Fn_PFENFNFDDOM; };
    static ::System::Text::StringBuilder* PFENFNFDDOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAIGBFEOAGE_PFENFNFDDOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAIGBFEOAGE_PFENFNFDDOM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JPNGHKMGFHB = ::System::Void (*)(::System::Byte, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_JPNGHKMGFHB { static constexpr ::std::uintptr_t rva = 0x20D9C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNGHKMGFHB"; using Fn = Fn_JPNGHKMGFHB; };
    static ::System::Void JPNGHKMGFHB(::System::Byte a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAIGBFEOAGE_JPNGHKMGFHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAIGBFEOAGE_JPNGHKMGFHB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_POJCNGOAOCG = ::System::Byte (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_POJCNGOAOCG { static constexpr ::std::uintptr_t rva = 0x20D9C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POJCNGOAOCG"; using Fn = Fn_POJCNGOAOCG; };
    static ::System::Byte POJCNGOAOCG(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAIGBFEOAGE_POJCNGOAOCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAIGBFEOAGE_POJCNGOAOCG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DNDHIKJJEPG = ::System::Void (*)(::System::Byte, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_DNDHIKJJEPG { static constexpr ::std::uintptr_t rva = 0x20D9C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNDHIKJJEPG"; using Fn = Fn_DNDHIKJJEPG; };
    static ::System::Void DNDHIKJJEPG(::System::Byte a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAIGBFEOAGE_DNDHIKJJEPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAIGBFEOAGE_DNDHIKJJEPG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IJJACLEDAPC = ::System::Void (*)(::System::Byte, ::System::Byte*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_IJJACLEDAPC { static constexpr ::std::uintptr_t rva = 0x20D9C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJJACLEDAPC"; using Fn = Fn_IJJACLEDAPC; };
    static ::System::Void IJJACLEDAPC(::System::Byte a1, ::System::Byte* a2, ::System::Byte* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAIGBFEOAGE_IJJACLEDAPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte, ::System::Byte*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAIGBFEOAGE_IJJACLEDAPC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JLFLCNCEBMC = ::System::Byte (*)(::System::Char, const ::MethodInfo*);
    struct Hook_JLFLCNCEBMC { static constexpr ::std::uintptr_t rva = 0x20D9CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLFLCNCEBMC"; using Fn = Fn_JLFLCNCEBMC; };
    static ::System::Byte JLFLCNCEBMC(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAIGBFEOAGE_JLFLCNCEBMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAIGBFEOAGE_JLFLCNCEBMC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HMADBHBLMJG = ::System::Byte (*)(::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_HMADBHBLMJG { static constexpr ::std::uintptr_t rva = 0x20D9CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMADBHBLMJG"; using Fn = Fn_HMADBHBLMJG; };
    static ::System::Byte HMADBHBLMJG(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAIGBFEOAGE_HMADBHBLMJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAIGBFEOAGE_HMADBHBLMJG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OIFFKDOJBOE = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_OIFFKDOJBOE { static constexpr ::std::uintptr_t rva = 0x20D9CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIFFKDOJBOE"; using Fn = Fn_OIFFKDOJBOE; };
    static ::System::String* OIFFKDOJBOE(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAIGBFEOAGE_OIFFKDOJBOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAIGBFEOAGE_OIFFKDOJBOE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OIFFKDOJBOE_2 = ::System::Void (*)(::System::Byte*, ::System::Int32, ::System::Byte*, const ::MethodInfo*);
    struct Hook_OIFFKDOJBOE_2 { static constexpr ::std::uintptr_t rva = 0x20D9CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIFFKDOJBOE"; using Fn = Fn_OIFFKDOJBOE_2; };
    static ::System::Void OIFFKDOJBOE_2(::System::Byte* a1, ::System::Int32 a2, ::System::Byte* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAIGBFEOAGE_OIFFKDOJBOE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Byte*, ::System::Int32, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAIGBFEOAGE_OIFFKDOJBOE_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BOEFMCPBLHK = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BOEFMCPBLHK { static constexpr ::std::uintptr_t rva = 0x20D9CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOEFMCPBLHK"; using Fn = Fn_BOEFMCPBLHK; };
    static ::Il2CppArray<::System::Byte>* BOEFMCPBLHK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAIGBFEOAGE_BOEFMCPBLHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAIGBFEOAGE_BOEFMCPBLHK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HMHJKOFOCHB = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HMHJKOFOCHB { static constexpr ::std::uintptr_t rva = 0x20D9D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMHJKOFOCHB"; using Fn = Fn_HMHJKOFOCHB; };
    static ::System::Boolean HMHJKOFOCHB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAIGBFEOAGE_HMHJKOFOCHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAIGBFEOAGE_HMHJKOFOCHB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAIGBFEOAGE) == 0x10, "HAIGBFEOAGE size mismatch");
UNITYSDK_DIAG_POP
