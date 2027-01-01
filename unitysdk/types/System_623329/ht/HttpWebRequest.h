#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/de/DecompressionMethods.h"
#include "unitysdk/types/System_623329/ht/HttpWebRequest__AuthorizationState.h"
#include "unitysdk/types/System_623329/we/WebRequest.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_NET_HTTPWEBREQUEST_CCTOR_OFFSET UNITYSDK_OFFSET(0x21207060)
#define SYSTEM_NET_HTTPWEBREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x21206AC0)
#define SYSTEM_NET_HTTPWEBREQUEST_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x212070A0)
#define SYSTEM_NET_HTTPWEBREQUEST_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21210560)
#define SYSTEM_NET_HTTPWEBREQUEST_RESETAUTHORIZATION_OFFSET UNITYSDK_OFFSET(0x21207070)
#define SYSTEM_NET_HTTPWEBREQUEST_SETSPECIALHEADERS_OFFSET UNITYSDK_OFFSET(0x212075C0)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_ADDRESS_OFFSET UNITYSDK_OFFSET(0x21207710)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_ADDRESS_OFFSET UNITYSDK_OFFSET(0x21207720)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_ALLOWAUTOREDIRECT_OFFSET UNITYSDK_OFFSET(0x21207730)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_ALLOWWRITESTREAMBUFFERING_OFFSET UNITYSDK_OFFSET(0x21207740)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_ALLOWWRITESTREAMBUFFERING_OFFSET UNITYSDK_OFFSET(0x21207750)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_AUTOMATICDECOMPRESSION_OFFSET UNITYSDK_OFFSET(0x21207760)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_AUTOMATICDECOMPRESSION_OFFSET UNITYSDK_OFFSET(0x21207770)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_INTERNALALLOWBUFFERING_OFFSET UNITYSDK_OFFSET(0x21207810)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_METHODWITHBUFFER_OFFSET UNITYSDK_OFFSET(0x21207930)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_TLSPROVIDER_OFFSET UNITYSDK_OFFSET(0x21207A40)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_TLSSETTINGS_OFFSET UNITYSDK_OFFSET(0x21207A50)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_CLIENTCERTIFICATES_OFFSET UNITYSDK_OFFSET(0x21207A60)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_CONNECTIONGROUPNAME_OFFSET UNITYSDK_OFFSET(0x21207AD0)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x21207AE0)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x21207AF0)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_INTERNALCONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x21207B80)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_THROWONERROR_OFFSET UNITYSDK_OFFSET(0x21207B90)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_THROWONERROR_OFFSET UNITYSDK_OFFSET(0x21207BA0)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x21207BB0)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_COOKIECONTAINER_OFFSET UNITYSDK_OFFSET(0x21207BC0)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x21207BD0)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x21207BE0)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x21207BF0)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_HOST_OFFSET UNITYSDK_OFFSET(0x21207C00)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_HOST_OFFSET UNITYSDK_OFFSET(0x21207C80)
#define SYSTEM_NET_HTTPWEBREQUEST_CHECKVALIDHOST_OFFSET UNITYSDK_OFFSET(0x21207DB0)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_KEEPALIVE_OFFSET UNITYSDK_OFFSET(0x21207EB0)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_KEEPALIVE_OFFSET UNITYSDK_OFFSET(0x21207EC0)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_MAXIMUMAUTOMATICREDIRECTIONS_OFFSET UNITYSDK_OFFSET(0x21207ED0)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_READWRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x21207F20)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_READWRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x21207F30)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_METHOD_OFFSET UNITYSDK_OFFSET(0x21207FC0)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_METHOD_OFFSET UNITYSDK_OFFSET(0x21207FD0)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_PREAUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x21208200)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_PROTOCOLVERSION_OFFSET UNITYSDK_OFFSET(0x21208210)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_PROTOCOLVERSION_OFFSET UNITYSDK_OFFSET(0x21208220)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_PROXY_OFFSET UNITYSDK_OFFSET(0x21208450)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_PROXY_OFFSET UNITYSDK_OFFSET(0x21208460)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_REQUESTURI_OFFSET UNITYSDK_OFFSET(0x212085D0)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_SENDCHUNKED_OFFSET UNITYSDK_OFFSET(0x212085E0)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_SENDCHUNKED_OFFSET UNITYSDK_OFFSET(0x212085F0)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_SERVICEPOINT_OFFSET UNITYSDK_OFFSET(0x21208640)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_SERVICEPOINTNOLOCK_OFFSET UNITYSDK_OFFSET(0x21208650)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x21208660)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x21208670)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_TRANSFERENCODING_OFFSET UNITYSDK_OFFSET(0x212086C0)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_USEDEFAULTCREDENTIALS_OFFSET UNITYSDK_OFFSET(0x21208760)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_USEDEFAULTCREDENTIALS_OFFSET UNITYSDK_OFFSET(0x212087D0)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_UNSAFEAUTHENTICATEDCONNECTIONSHARING_OFFSET UNITYSDK_OFFSET(0x21208850)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_EXPECTCONTINUE_OFFSET UNITYSDK_OFFSET(0x21208860)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_EXPECTCONTINUE_OFFSET UNITYSDK_OFFSET(0x21208870)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_AUTHURI_OFFSET UNITYSDK_OFFSET(0x21208880)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_PROXYQUERY_OFFSET UNITYSDK_OFFSET(0x21208890)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_SERVERCERTVALIDATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x212088C0)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_SERVERCERTIFICATEVALIDATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x212088D0)
#define SYSTEM_NET_HTTPWEBREQUEST_GETSERVICEPOINT_OFFSET UNITYSDK_OFFSET(0x212084C0)
#define SYSTEM_NET_HTTPWEBREQUEST_ADDRANGE_OFFSET UNITYSDK_OFFSET(0x21208930)
#define SYSTEM_NET_HTTPWEBREQUEST_ADDRANGE_OFFSET_2 UNITYSDK_OFFSET(0x21208BC0)
#define SYSTEM_NET_HTTPWEBREQUEST_ADDRANGE_OFFSET_3 UNITYSDK_OFFSET(0x21208940)
#define SYSTEM_NET_HTTPWEBREQUEST_BEGINGETREQUESTSTREAM_OFFSET UNITYSDK_OFFSET(0x21208BD0)
#define SYSTEM_NET_HTTPWEBREQUEST_ENDGETREQUESTSTREAM_OFFSET UNITYSDK_OFFSET(0x21209170)
#define SYSTEM_NET_HTTPWEBREQUEST_GETREQUESTSTREAM_OFFSET UNITYSDK_OFFSET(0x21209230)
#define SYSTEM_NET_HTTPWEBREQUEST_CHECKIFFORCEWRITE_OFFSET UNITYSDK_OFFSET(0x21209B90)
#define SYSTEM_NET_HTTPWEBREQUEST_BEGINGETRESPONSE_OFFSET UNITYSDK_OFFSET(0x21209D70)
#define SYSTEM_NET_HTTPWEBREQUEST_ENDGETRESPONSE_OFFSET UNITYSDK_OFFSET(0x2120A110)
#define SYSTEM_NET_HTTPWEBREQUEST_GETRESPONSE_OFFSET UNITYSDK_OFFSET(0x211F2790)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_FINISHEDREADING_OFFSET UNITYSDK_OFFSET(0x2120A230)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_FINISHEDREADING_OFFSET UNITYSDK_OFFSET(0x2120A240)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_ABORTED_OFFSET UNITYSDK_OFFSET(0x21209150)
#define SYSTEM_NET_HTTPWEBREQUEST_ABORT_OFFSET UNITYSDK_OFFSET(0x21209580)
#define SYSTEM_NET_HTTPWEBREQUEST_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x2120A2F0)
#define SYSTEM_NET_HTTPWEBREQUEST_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x2120A300)
#define SYSTEM_NET_HTTPWEBREQUEST_CHECKREQUESTSTARTED_OFFSET UNITYSDK_OFFSET(0x212077C0)
#define SYSTEM_NET_HTTPWEBREQUEST_DOCONTINUEDELEGATE_OFFSET UNITYSDK_OFFSET(0x2120A9C0)
#define SYSTEM_NET_HTTPWEBREQUEST_REWRITEREDIRECTTOGET_OFFSET UNITYSDK_OFFSET(0x2120A9E0)
#define SYSTEM_NET_HTTPWEBREQUEST_REDIRECT_OFFSET UNITYSDK_OFFSET(0x2120AAB0)
#define SYSTEM_NET_HTTPWEBREQUEST_GETHEADERS_OFFSET UNITYSDK_OFFSET(0x2120B3E0)
#define SYSTEM_NET_HTTPWEBREQUEST_DOPREAUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x2120C200)
#define SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAMERROR_OFFSET UNITYSDK_OFFSET(0x2120C6D0)
#define SYSTEM_NET_HTTPWEBREQUEST_GETREQUESTHEADERS_OFFSET UNITYSDK_OFFSET(0x2120CA30)
#define SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAM_OFFSET UNITYSDK_OFFSET(0x2120D0E0)
#define SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAMINNER_OFFSET UNITYSDK_OFFSET(0x2120D240)
#define SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAMERROR_OFFSET_2 UNITYSDK_OFFSET(0x2120D340)
#define SYSTEM_NET_HTTPWEBREQUEST_SETRESPONSEERROR_OFFSET UNITYSDK_OFFSET(0x2120D390)
#define SYSTEM_NET_HTTPWEBREQUEST_CHECKSENDERROR_OFFSET UNITYSDK_OFFSET(0x2120D760)
#define SYSTEM_NET_HTTPWEBREQUEST_HANDLENTLMAUTH_OFFSET UNITYSDK_OFFSET(0x2120D8D0)
#define SYSTEM_NET_HTTPWEBREQUEST_SETRESPONSEDATA_OFFSET UNITYSDK_OFFSET(0x2120DCB0)
#define SYSTEM_NET_HTTPWEBREQUEST_CHECKAUTHORIZATION_OFFSET UNITYSDK_OFFSET(0x2120FB00)
#define SYSTEM_NET_HTTPWEBREQUEST_CHECKFINALSTATUS_OFFSET UNITYSDK_OFFSET(0x2120ED10)
#define SYSTEM_NET_HTTPWEBREQUEST_GET_REUSECONNECTION_OFFSET UNITYSDK_OFFSET(0x21210120)
#define SYSTEM_NET_HTTPWEBREQUEST_SET_REUSECONNECTION_OFFSET UNITYSDK_OFFSET(0x21210130)
#define SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAM_B_258_0_OFFSET UNITYSDK_OFFSET(0x21210140)
#define SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAM_B_258_1_OFFSET UNITYSDK_OFFSET(0x212102D0)
#define SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAMINNER_B_259_0_OFFSET UNITYSDK_OFFSET(0x212103A0)

namespace System::Net {
namespace offsets {
struct HttpWebRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2857u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_initialMethod = 0x38u;
    static constexpr ::std::size_t kField_asyncWrite = 0x40u;
    static constexpr ::std::size_t kField_saved_exc = 0x48u;
    static constexpr ::std::size_t kField_connectionGroup = 0x50u;
    static constexpr ::std::size_t kField_webResponse = 0x58u;
    static constexpr ::std::size_t kField_certificates = 0x60u;
    static constexpr ::std::size_t kField_version = 0x68u;
    static constexpr ::std::size_t kField_webHeaders = 0x70u;
    static constexpr ::std::size_t kField_actualUri = 0x78u;
    static constexpr ::std::size_t kField_asyncRead = 0x80u;
    static constexpr ::std::size_t kField_servicePoint = 0x88u;
    static constexpr ::std::size_t kField_auth_state = 0x90u;
    static constexpr ::std::size_t kField_bodyBuffer = 0xA0u;
    static constexpr ::std::size_t kField_StoredConnection = 0xA8u;
    static constexpr ::std::size_t kField_tlsProvider = 0xB0u;
    static constexpr ::std::size_t kField_credentials = 0xB8u;
    static constexpr ::std::size_t kField_proxy = 0xC0u;
    static constexpr ::std::size_t kField_mediaType = 0xC8u;
    static constexpr ::std::size_t kField_WebConnection = 0xD0u;
    static constexpr ::std::size_t kField_certValidationCallback = 0xD8u;
    static constexpr ::std::size_t kField_writeStream = 0xE0u;
    static constexpr ::std::size_t kField_continueDelegate = 0xE8u;
    static constexpr ::std::size_t kField_method = 0xF0u;
    static constexpr ::std::size_t kField_host = 0xF8u;
    static constexpr ::std::size_t kField_abortHandler = 0x100u;
    static constexpr ::std::size_t kField_actualVersion = 0x108u;
    static constexpr ::std::size_t kField_cookieContainer = 0x110u;
    static constexpr ::std::size_t kField_locker = 0x118u;
    static constexpr ::std::size_t kField_proxy_auth_state = 0x120u;
    static constexpr ::std::size_t kField_tlsSettings = 0x130u;
    static constexpr ::std::size_t kField_requestUri = 0x138u;
    static constexpr ::std::size_t kField_ResendContentFactory = 0x140u;
    static constexpr ::std::size_t kField_haveResponse = 0x148u;
    static constexpr ::std::size_t kField_finished_reading = 0x149u;
    static constexpr ::std::size_t kField_unsafe_auth_blah = 0x14Au;
    static constexpr ::std::size_t kField_haveContentLength = 0x14Bu;
    static constexpr ::std::size_t kField_auto_decomp = 0x14Cu;
    static constexpr ::std::size_t kField_contentLength = 0x150u;
    static constexpr ::std::size_t kField_aborted = 0x158u;
    static constexpr ::std::size_t kField_gotRequestStream = 0x15Cu;
    static constexpr ::std::size_t kField_getResponseCalled = 0x15Du;
    static constexpr ::std::size_t kField_allowBuffering = 0x15Eu;
    static constexpr ::std::size_t kField_m_ThrowOnError_k_u_BackingField = 0x15Fu;
    static constexpr ::std::size_t kField_redirects = 0x160u;
    static constexpr ::std::size_t kField_readWriteTimeout = 0x164u;
    static constexpr ::std::size_t kField_bodyBufferLength = 0x168u;
    static constexpr ::std::size_t kField_maxResponseHeadersLength = 0x16Cu;
    static constexpr ::std::size_t kField_expectContinue = 0x170u;
    static constexpr ::std::size_t kField_pipelined = 0x171u;
    static constexpr ::std::size_t kField_haveRequest = 0x172u;
    static constexpr ::std::size_t kField_keepAlive = 0x173u;
    static constexpr ::std::size_t kField_timeout = 0x174u;
    static constexpr ::std::size_t kField_maxAutoRedirect = 0x178u;
    static constexpr ::std::size_t kField_allowAutoRedirect = 0x17Cu;
    static constexpr ::std::size_t kField_hostChanged = 0x17Du;
    static constexpr ::std::size_t kField_usedPreAuth = 0x17Eu;
    static constexpr ::std::size_t kField_m_ReuseConnection_k_u_BackingField = 0x17Fu;
    static constexpr ::std::size_t kField_preAuthenticate = 0x180u;
    static constexpr ::std::size_t kField_force_version = 0x181u;
    static constexpr ::std::size_t kField_sendChunked = 0x182u;
    static constexpr ::std::size_t kField_requestSent = 0x183u;
    static constexpr ::std::uint32_t kStatic_defaultMaxResponseHeadersLength = 0xFB10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21207060u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21206AC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x212070A0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21210560u;
    static constexpr ::std::uintptr_t kRva_ResetAuthorization = 0x21207070u;
    static constexpr ::std::uintptr_t kRva_SetSpecialHeaders = 0x212075C0u;
    static constexpr ::std::uintptr_t kRva_get_Address = 0x21207710u;
    static constexpr ::std::uintptr_t kRva_set_Address = 0x21207720u;
    static constexpr ::std::uintptr_t kRva_set_AllowAutoRedirect = 0x21207730u;
    static constexpr int kSlot_set_AllowAutoRedirect = 35;
    static constexpr ::std::uintptr_t kRva_get_AllowWriteStreamBuffering = 0x21207740u;
    static constexpr int kSlot_get_AllowWriteStreamBuffering = 36;
    static constexpr ::std::uintptr_t kRva_set_AllowWriteStreamBuffering = 0x21207750u;
    static constexpr int kSlot_set_AllowWriteStreamBuffering = 37;
    static constexpr ::std::uintptr_t kRva_get_AutomaticDecompression = 0x21207760u;
    static constexpr ::std::uintptr_t kRva_set_AutomaticDecompression = 0x21207770u;
    static constexpr ::std::uintptr_t kRva_get_InternalAllowBuffering = 0x21207810u;
    static constexpr ::std::uintptr_t kRva_get_MethodWithBuffer = 0x21207930u;
    static constexpr ::std::uintptr_t kRva_get_TlsProvider = 0x21207A40u;
    static constexpr ::std::uintptr_t kRva_get_TlsSettings = 0x21207A50u;
    static constexpr ::std::uintptr_t kRva_get_ClientCertificates = 0x21207A60u;
    static constexpr ::std::uintptr_t kRva_set_ConnectionGroupName = 0x21207AD0u;
    static constexpr int kSlot_set_ConnectionGroupName = 12;
    static constexpr ::std::uintptr_t kRva_get_ContentLength = 0x21207AE0u;
    static constexpr int kSlot_get_ContentLength = 14;
    static constexpr ::std::uintptr_t kRva_set_ContentLength = 0x21207AF0u;
    static constexpr int kSlot_set_ContentLength = 15;
    static constexpr ::std::uintptr_t kRva_set_InternalContentLength = 0x21207B80u;
    static constexpr ::std::uintptr_t kRva_get_ThrowOnError = 0x21207B90u;
    static constexpr ::std::uintptr_t kRva_set_ThrowOnError = 0x21207BA0u;
    static constexpr ::std::uintptr_t kRva_set_ContentType = 0x21207BB0u;
    static constexpr int kSlot_set_ContentType = 16;
    static constexpr ::std::uintptr_t kRva_set_CookieContainer = 0x21207BC0u;
    static constexpr int kSlot_set_CookieContainer = 38;
    static constexpr ::std::uintptr_t kRva_get_Credentials = 0x21207BD0u;
    static constexpr int kSlot_get_Credentials = 17;
    static constexpr ::std::uintptr_t kRva_set_Credentials = 0x21207BE0u;
    static constexpr int kSlot_set_Credentials = 18;
    static constexpr ::std::uintptr_t kRva_get_Headers = 0x21207BF0u;
    static constexpr int kSlot_get_Headers = 13;
    static constexpr ::std::uintptr_t kRva_get_Host = 0x21207C00u;
    static constexpr ::std::uintptr_t kRva_set_Host = 0x21207C80u;
    static constexpr ::std::uintptr_t kRva_CheckValidHost = 0x21207DB0u;
    static constexpr ::std::uintptr_t kRva_get_KeepAlive = 0x21207EB0u;
    static constexpr ::std::uintptr_t kRva_set_KeepAlive = 0x21207EC0u;
    static constexpr ::std::uintptr_t kRva_set_MaximumAutomaticRedirections = 0x21207ED0u;
    static constexpr ::std::uintptr_t kRva_get_ReadWriteTimeout = 0x21207F20u;
    static constexpr ::std::uintptr_t kRva_set_ReadWriteTimeout = 0x21207F30u;
    static constexpr ::std::uintptr_t kRva_get_Method = 0x21207FC0u;
    static constexpr int kSlot_get_Method = 9;
    static constexpr ::std::uintptr_t kRva_set_Method = 0x21207FD0u;
    static constexpr int kSlot_set_Method = 10;
    static constexpr ::std::uintptr_t kRva_set_PreAuthenticate = 0x21208200u;
    static constexpr int kSlot_set_PreAuthenticate = 23;
    static constexpr ::std::uintptr_t kRva_get_ProtocolVersion = 0x21208210u;
    static constexpr ::std::uintptr_t kRva_set_ProtocolVersion = 0x21208220u;
    static constexpr ::std::uintptr_t kRva_get_Proxy = 0x21208450u;
    static constexpr int kSlot_get_Proxy = 21;
    static constexpr ::std::uintptr_t kRva_set_Proxy = 0x21208460u;
    static constexpr int kSlot_set_Proxy = 22;
    static constexpr ::std::uintptr_t kRva_get_RequestUri = 0x212085D0u;
    static constexpr int kSlot_get_RequestUri = 11;
    static constexpr ::std::uintptr_t kRva_get_SendChunked = 0x212085E0u;
    static constexpr ::std::uintptr_t kRva_set_SendChunked = 0x212085F0u;
    static constexpr ::std::uintptr_t kRva_get_ServicePoint = 0x21208640u;
    static constexpr ::std::uintptr_t kRva_get_ServicePointNoLock = 0x21208650u;
    static constexpr ::std::uintptr_t kRva_get_Timeout = 0x21208660u;
    static constexpr int kSlot_get_Timeout = 24;
    static constexpr ::std::uintptr_t kRva_set_Timeout = 0x21208670u;
    static constexpr int kSlot_set_Timeout = 25;
    static constexpr ::std::uintptr_t kRva_get_TransferEncoding = 0x212086C0u;
    static constexpr ::std::uintptr_t kRva_get_UseDefaultCredentials = 0x21208760u;
    static constexpr int kSlot_get_UseDefaultCredentials = 19;
    static constexpr ::std::uintptr_t kRva_set_UseDefaultCredentials = 0x212087D0u;
    static constexpr int kSlot_set_UseDefaultCredentials = 20;
    static constexpr ::std::uintptr_t kRva_get_UnsafeAuthenticatedConnectionSharing = 0x21208850u;
    static constexpr ::std::uintptr_t kRva_get_ExpectContinue = 0x21208860u;
    static constexpr ::std::uintptr_t kRva_set_ExpectContinue = 0x21208870u;
    static constexpr ::std::uintptr_t kRva_get_AuthUri = 0x21208880u;
    static constexpr ::std::uintptr_t kRva_get_ProxyQuery = 0x21208890u;
    static constexpr ::std::uintptr_t kRva_get_ServerCertValidationCallback = 0x212088C0u;
    static constexpr ::std::uintptr_t kRva_set_ServerCertificateValidationCallback = 0x212088D0u;
    static constexpr ::std::uintptr_t kRva_GetServicePoint = 0x212084C0u;
    static constexpr ::std::uintptr_t kRva_AddRange = 0x21208930u;
    static constexpr ::std::uintptr_t kRva_AddRange_2 = 0x21208BC0u;
    static constexpr ::std::uintptr_t kRva_AddRange_3 = 0x21208940u;
    static constexpr ::std::uintptr_t kRva_BeginGetRequestStream = 0x21208BD0u;
    static constexpr int kSlot_BeginGetRequestStream = 30;
    static constexpr ::std::uintptr_t kRva_EndGetRequestStream = 0x21209170u;
    static constexpr int kSlot_EndGetRequestStream = 31;
    static constexpr ::std::uintptr_t kRva_GetRequestStream = 0x21209230u;
    static constexpr int kSlot_GetRequestStream = 26;
    static constexpr ::std::uintptr_t kRva_CheckIfForceWrite = 0x21209B90u;
    static constexpr ::std::uintptr_t kRva_BeginGetResponse = 0x21209D70u;
    static constexpr int kSlot_BeginGetResponse = 28;
    static constexpr ::std::uintptr_t kRva_EndGetResponse = 0x2120A110u;
    static constexpr int kSlot_EndGetResponse = 29;
    static constexpr ::std::uintptr_t kRva_GetResponse = 0x211F2790u;
    static constexpr int kSlot_GetResponse = 27;
    static constexpr ::std::uintptr_t kRva_get_FinishedReading = 0x2120A230u;
    static constexpr ::std::uintptr_t kRva_set_FinishedReading = 0x2120A240u;
    static constexpr ::std::uintptr_t kRva_get_Aborted = 0x21209150u;
    static constexpr ::std::uintptr_t kRva_Abort = 0x21209580u;
    static constexpr int kSlot_Abort = 34;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x2120A2F0u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 6;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x2120A300u;
    static constexpr int kSlot_GetObjectData = 7;
    static constexpr ::std::uintptr_t kRva_CheckRequestStarted = 0x212077C0u;
    static constexpr ::std::uintptr_t kRva_DoContinueDelegate = 0x2120A9C0u;
    static constexpr ::std::uintptr_t kRva_RewriteRedirectToGet = 0x2120A9E0u;
    static constexpr ::std::uintptr_t kRva_Redirect = 0x2120AAB0u;
    static constexpr ::std::uintptr_t kRva_GetHeaders = 0x2120B3E0u;
    static constexpr ::std::uintptr_t kRva_DoPreAuthenticate = 0x2120C200u;
    static constexpr ::std::uintptr_t kRva_SetWriteStreamError = 0x2120C6D0u;
    static constexpr ::std::uintptr_t kRva_GetRequestHeaders = 0x2120CA30u;
    static constexpr ::std::uintptr_t kRva_SetWriteStream = 0x2120D0E0u;
    static constexpr ::std::uintptr_t kRva_SetWriteStreamInner = 0x2120D240u;
    static constexpr ::std::uintptr_t kRva_SetWriteStreamError_2 = 0x2120D340u;
    static constexpr ::std::uintptr_t kRva_SetResponseError = 0x2120D390u;
    static constexpr ::std::uintptr_t kRva_CheckSendError = 0x2120D760u;
    static constexpr ::std::uintptr_t kRva_HandleNtlmAuth = 0x2120D8D0u;
    static constexpr ::std::uintptr_t kRva_SetResponseData = 0x2120DCB0u;
    static constexpr ::std::uintptr_t kRva_CheckAuthorization = 0x2120FB00u;
    static constexpr ::std::uintptr_t kRva_CheckFinalStatus = 0x2120ED10u;
    static constexpr ::std::uintptr_t kRva_get_ReuseConnection = 0x21210120u;
    static constexpr ::std::uintptr_t kRva_set_ReuseConnection = 0x21210130u;
    static constexpr ::std::uintptr_t kRva_m_SetWriteStream_b_u_258_0 = 0x21210140u;
    static constexpr ::std::uintptr_t kRva_m_SetWriteStream_b_u_258_1 = 0x212102D0u;
    static constexpr ::std::uintptr_t kRva_m_SetWriteStreamInner_b_u_259_0 = 0x212103A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpWebRequest_TypeDefinitionIndex = 2857u;
#pragma pack(push, 1)
class HttpWebRequest : public ::System::Net::WebRequest {
public:
    using NtlmAuthState = ::System::Net::HttpWebRequest__NtlmAuthState;
    using AuthorizationState = ::System::Net::HttpWebRequest__AuthorizationState;
    using u_u_c_u_DisplayClass238_0 = ::System::Net::HttpWebRequest__u_u_c_u_DisplayClass238_0;
    ::System::String* initialMethod; // 0x38
    ::System::Net::WebAsyncResult* asyncWrite; // 0x40
    ::System::Exception* saved_exc; // 0x48
    ::System::String* connectionGroup; // 0x50
    ::System::Net::HttpWebResponse* webResponse; // 0x58
    ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* certificates; // 0x60
    ::System::Version* version; // 0x68
    ::System::Net::WebHeaderCollection* webHeaders; // 0x70
    ::System::Uri* actualUri; // 0x78
    ::System::Net::WebAsyncResult* asyncRead; // 0x80
    ::System::Net::ServicePoint* servicePoint; // 0x88
    ::System::Net::HttpWebRequest__AuthorizationState auth_state; // 0x90
    ::Il2CppArray<::System::Byte>* bodyBuffer; // 0xA0
    ::System::Net::WebConnection* StoredConnection; // 0xA8
    ::Mono::Security::Interface::MonoTlsProvider* tlsProvider; // 0xB0
    ::System::Net::ICredentials* credentials; // 0xB8
    ::System::Net::IWebProxy* proxy; // 0xC0
    ::System::String* mediaType; // 0xC8
    ::System::Net::WebConnection* WebConnection; // 0xD0
    ::System::Net::ServerCertValidationCallback* certValidationCallback; // 0xD8
    ::System::Net::WebConnectionStream* writeStream; // 0xE0
    ::System::Net::HttpContinueDelegate* continueDelegate; // 0xE8
    ::System::String* method; // 0xF0
    ::System::String* host; // 0xF8
    ::System::EventHandler* abortHandler; // 0x100
    ::System::Version* actualVersion; // 0x108
    ::System::Net::CookieContainer* cookieContainer; // 0x110
    ::Il2CppObject* locker; // 0x118
    ::System::Net::HttpWebRequest__AuthorizationState proxy_auth_state; // 0x120
    ::Mono::Security::Interface::MonoTlsSettings* tlsSettings; // 0x130
    ::System::Uri* requestUri; // 0x138
    ::Il2CppObject* ResendContentFactory; // 0x140
    ::System::Boolean haveResponse; // 0x148
    ::System::Boolean finished_reading; // 0x149
    ::System::Boolean unsafe_auth_blah; // 0x14A
    ::System::Boolean haveContentLength; // 0x14B
    ::System::Net::DecompressionMethods auto_decomp; // 0x14C
    ::System::Int64 contentLength; // 0x150
    ::System::Int32 aborted; // 0x158
    ::System::Boolean gotRequestStream; // 0x15C
    ::System::Boolean getResponseCalled; // 0x15D
    ::System::Boolean allowBuffering; // 0x15E
    ::System::Boolean m_ThrowOnError_k_u_BackingField; // 0x15F
    ::System::Int32 redirects; // 0x160
    ::System::Int32 readWriteTimeout; // 0x164
    ::System::Int32 bodyBufferLength; // 0x168
    ::System::Int32 maxResponseHeadersLength; // 0x16C
    ::System::Boolean expectContinue; // 0x170
    ::System::Boolean pipelined; // 0x171
    ::System::Boolean haveRequest; // 0x172
    ::System::Boolean keepAlive; // 0x173
    ::System::Int32 timeout; // 0x174
    ::System::Int32 maxAutoRedirect; // 0x178
    ::System::Boolean allowAutoRedirect; // 0x17C
    ::System::Boolean hostChanged; // 0x17D
    ::System::Boolean usedPreAuth; // 0x17E
    ::System::Boolean m_ReuseConnection_k_u_BackingField; // 0x17F
    ::System::Boolean preAuthenticate; // 0x180
    ::System::Boolean force_version; // 0x181
    ::System::Boolean sendChunked; // 0x182
    ::System::Boolean requestSent; // 0x183
    ::std::uint8_t _tail_pad_0x184[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_defaultMaxResponseHeadersLength() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HttpWebRequest_TypeDefinitionIndex, 0xFB10u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21207060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21206AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x212070A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21210560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_CTOR_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetAuthorization = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAuthorization { static constexpr ::std::uintptr_t rva = 0x21207070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAuthorization"; using Fn = Fn_ResetAuthorization; };
    ::System::Void ResetAuthorization(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_RESETAUTHORIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_RESETAUTHORIZATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSpecialHeaders = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetSpecialHeaders { static constexpr ::std::uintptr_t rva = 0x212075C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpecialHeaders"; using Fn = Fn_SetSpecialHeaders; };
    ::System::Void SetSpecialHeaders(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SETSPECIALHEADERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SETSPECIALHEADERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Address = ::System::Uri* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Address { static constexpr ::std::uintptr_t rva = 0x21207710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Address"; using Fn = Fn_get_Address; };
    ::System::Uri* get_Address(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_ADDRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_ADDRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Address = ::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_set_Address { static constexpr ::std::uintptr_t rva = 0x21207720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Address"; using Fn = Fn_set_Address; };
    ::System::Void set_Address(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_ADDRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_ADDRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_AllowAutoRedirect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AllowAutoRedirect { static constexpr ::std::uintptr_t rva = 0x21207730u; static constexpr int slot = 35; static constexpr ::std::string_view name = "set_AllowAutoRedirect"; using Fn = Fn_set_AllowAutoRedirect; };
    ::System::Void set_AllowAutoRedirect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_ALLOWAUTOREDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_ALLOWAUTOREDIRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AllowAutoRedirect(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_get_AllowWriteStreamBuffering = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowWriteStreamBuffering { static constexpr ::std::uintptr_t rva = 0x21207740u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_AllowWriteStreamBuffering"; using Fn = Fn_get_AllowWriteStreamBuffering; };
    ::System::Boolean get_AllowWriteStreamBuffering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_ALLOWWRITESTREAMBUFFERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_ALLOWWRITESTREAMBUFFERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_AllowWriteStreamBuffering() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_set_AllowWriteStreamBuffering = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AllowWriteStreamBuffering { static constexpr ::std::uintptr_t rva = 0x21207750u; static constexpr int slot = 37; static constexpr ::std::string_view name = "set_AllowWriteStreamBuffering"; using Fn = Fn_set_AllowWriteStreamBuffering; };
    ::System::Void set_AllowWriteStreamBuffering(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_ALLOWWRITESTREAMBUFFERING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_ALLOWWRITESTREAMBUFFERING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AllowWriteStreamBuffering(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_get_AutomaticDecompression = ::System::Net::DecompressionMethods (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutomaticDecompression { static constexpr ::std::uintptr_t rva = 0x21207760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutomaticDecompression"; using Fn = Fn_get_AutomaticDecompression; };
    ::System::Net::DecompressionMethods get_AutomaticDecompression(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_AUTOMATICDECOMPRESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::DecompressionMethods (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_AUTOMATICDECOMPRESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutomaticDecompression = ::System::Void (*)(void*, ::System::Net::DecompressionMethods, const ::MethodInfo*);
    struct Hook_set_AutomaticDecompression { static constexpr ::std::uintptr_t rva = 0x21207770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutomaticDecompression"; using Fn = Fn_set_AutomaticDecompression; };
    ::System::Void set_AutomaticDecompression(::System::Net::DecompressionMethods a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_AUTOMATICDECOMPRESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::DecompressionMethods, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_AUTOMATICDECOMPRESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InternalAllowBuffering = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalAllowBuffering { static constexpr ::std::uintptr_t rva = 0x21207810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalAllowBuffering"; using Fn = Fn_get_InternalAllowBuffering; };
    ::System::Boolean get_InternalAllowBuffering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_INTERNALALLOWBUFFERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_INTERNALALLOWBUFFERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MethodWithBuffer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodWithBuffer { static constexpr ::std::uintptr_t rva = 0x21207930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MethodWithBuffer"; using Fn = Fn_get_MethodWithBuffer; };
    ::System::Boolean get_MethodWithBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_METHODWITHBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_METHODWITHBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TlsProvider = ::Mono::Security::Interface::MonoTlsProvider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TlsProvider { static constexpr ::std::uintptr_t rva = 0x21207A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TlsProvider"; using Fn = Fn_get_TlsProvider; };
    ::Mono::Security::Interface::MonoTlsProvider* get_TlsProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_TLSPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoTlsProvider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_TLSPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TlsSettings = ::Mono::Security::Interface::MonoTlsSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TlsSettings { static constexpr ::std::uintptr_t rva = 0x21207A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TlsSettings"; using Fn = Fn_get_TlsSettings; };
    ::Mono::Security::Interface::MonoTlsSettings* get_TlsSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_TLSSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoTlsSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_TLSSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClientCertificates = ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClientCertificates { static constexpr ::std::uintptr_t rva = 0x21207A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClientCertificates"; using Fn = Fn_get_ClientCertificates; };
    ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* get_ClientCertificates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_CLIENTCERTIFICATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509CertificateCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_CLIENTCERTIFICATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConnectionGroupName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ConnectionGroupName { static constexpr ::std::uintptr_t rva = 0x21207AD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_ConnectionGroupName"; using Fn = Fn_set_ConnectionGroupName; };
    ::System::Void set_ConnectionGroupName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_CONNECTIONGROUPNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_CONNECTIONGROUPNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ConnectionGroupName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_ContentLength = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentLength { static constexpr ::std::uintptr_t rva = 0x21207AE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ContentLength"; using Fn = Fn_get_ContentLength; };
    ::System::Int64 get_ContentLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_CONTENTLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_CONTENTLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_ContentLength() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_ContentLength = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_ContentLength { static constexpr ::std::uintptr_t rva = 0x21207AF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_ContentLength"; using Fn = Fn_set_ContentLength; };
    ::System::Void set_ContentLength(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_CONTENTLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_CONTENTLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ContentLength(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_set_InternalContentLength = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_InternalContentLength { static constexpr ::std::uintptr_t rva = 0x21207B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InternalContentLength"; using Fn = Fn_set_InternalContentLength; };
    ::System::Void set_InternalContentLength(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_INTERNALCONTENTLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_INTERNALCONTENTLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ThrowOnError = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThrowOnError { static constexpr ::std::uintptr_t rva = 0x21207B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThrowOnError"; using Fn = Fn_get_ThrowOnError; };
    ::System::Boolean get_ThrowOnError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_THROWONERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_THROWONERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ThrowOnError = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ThrowOnError { static constexpr ::std::uintptr_t rva = 0x21207BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ThrowOnError"; using Fn = Fn_set_ThrowOnError; };
    ::System::Void set_ThrowOnError(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_THROWONERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_THROWONERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ContentType = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ContentType { static constexpr ::std::uintptr_t rva = 0x21207BB0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_ContentType"; using Fn = Fn_set_ContentType; };
    ::System::Void set_ContentType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_CONTENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_CONTENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ContentType(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_set_CookieContainer = ::System::Void (*)(void*, ::System::Net::CookieContainer*, const ::MethodInfo*);
    struct Hook_set_CookieContainer { static constexpr ::std::uintptr_t rva = 0x21207BC0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "set_CookieContainer"; using Fn = Fn_set_CookieContainer; };
    ::System::Void set_CookieContainer(::System::Net::CookieContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_COOKIECONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::CookieContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_COOKIECONTAINER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_CookieContainer(::System::Net::CookieContainer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_get_Credentials = ::System::Net::ICredentials* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Credentials { static constexpr ::std::uintptr_t rva = 0x21207BD0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Credentials"; using Fn = Fn_get_Credentials; };
    ::System::Net::ICredentials* get_Credentials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_CREDENTIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ICredentials* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_CREDENTIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::ICredentials* CallVirtual_get_Credentials() {
        return ::unitysdk::invoke_virtual<::System::Net::ICredentials*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_Credentials = ::System::Void (*)(void*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook_set_Credentials { static constexpr ::std::uintptr_t rva = 0x21207BE0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "set_Credentials"; using Fn = Fn_set_Credentials; };
    ::System::Void set_Credentials(::System::Net::ICredentials* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_CREDENTIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_CREDENTIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Credentials(::System::Net::ICredentials* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_get_Headers = ::System::Net::WebHeaderCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Headers { static constexpr ::std::uintptr_t rva = 0x21207BF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Headers"; using Fn = Fn_get_Headers; };
    ::System::Net::WebHeaderCollection* get_Headers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_HEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebHeaderCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_HEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::WebHeaderCollection* CallVirtual_get_Headers() {
        return ::unitysdk::invoke_virtual<::System::Net::WebHeaderCollection*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Host = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Host { static constexpr ::std::uintptr_t rva = 0x21207C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Host"; using Fn = Fn_get_Host; };
    ::System::String* get_Host(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_HOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_HOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Host = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Host { static constexpr ::std::uintptr_t rva = 0x21207C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Host"; using Fn = Fn_set_Host; };
    ::System::Void set_Host(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_HOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_HOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckValidHost = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckValidHost { static constexpr ::std::uintptr_t rva = 0x21207DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckValidHost"; using Fn = Fn_CheckValidHost; };
    static ::System::Boolean CheckValidHost(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_CHECKVALIDHOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_CHECKVALIDHOST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_KeepAlive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeepAlive { static constexpr ::std::uintptr_t rva = 0x21207EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeepAlive"; using Fn = Fn_get_KeepAlive; };
    ::System::Boolean get_KeepAlive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_KEEPALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_KEEPALIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_KeepAlive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_KeepAlive { static constexpr ::std::uintptr_t rva = 0x21207EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KeepAlive"; using Fn = Fn_set_KeepAlive; };
    ::System::Void set_KeepAlive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_KEEPALIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_KEEPALIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_MaximumAutomaticRedirections = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaximumAutomaticRedirections { static constexpr ::std::uintptr_t rva = 0x21207ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaximumAutomaticRedirections"; using Fn = Fn_set_MaximumAutomaticRedirections; };
    ::System::Void set_MaximumAutomaticRedirections(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_MAXIMUMAUTOMATICREDIRECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_MAXIMUMAUTOMATICREDIRECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReadWriteTimeout = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadWriteTimeout { static constexpr ::std::uintptr_t rva = 0x21207F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReadWriteTimeout"; using Fn = Fn_get_ReadWriteTimeout; };
    ::System::Int32 get_ReadWriteTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_READWRITETIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_READWRITETIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReadWriteTimeout = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ReadWriteTimeout { static constexpr ::std::uintptr_t rva = 0x21207F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReadWriteTimeout"; using Fn = Fn_set_ReadWriteTimeout; };
    ::System::Void set_ReadWriteTimeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_READWRITETIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_READWRITETIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Method = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Method { static constexpr ::std::uintptr_t rva = 0x21207FC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Method"; using Fn = Fn_get_Method; };
    ::System::String* get_Method(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_METHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_METHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Method() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Method = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Method { static constexpr ::std::uintptr_t rva = 0x21207FD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_Method"; using Fn = Fn_set_Method; };
    ::System::Void set_Method(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_METHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_METHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Method(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_set_PreAuthenticate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PreAuthenticate { static constexpr ::std::uintptr_t rva = 0x21208200u; static constexpr int slot = 23; static constexpr ::std::string_view name = "set_PreAuthenticate"; using Fn = Fn_set_PreAuthenticate; };
    ::System::Void set_PreAuthenticate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_PREAUTHENTICATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_PREAUTHENTICATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PreAuthenticate(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_get_ProtocolVersion = ::System::Version* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProtocolVersion { static constexpr ::std::uintptr_t rva = 0x21208210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProtocolVersion"; using Fn = Fn_get_ProtocolVersion; };
    ::System::Version* get_ProtocolVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_PROTOCOLVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Version* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_PROTOCOLVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProtocolVersion = ::System::Void (*)(void*, ::System::Version*, const ::MethodInfo*);
    struct Hook_set_ProtocolVersion { static constexpr ::std::uintptr_t rva = 0x21208220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProtocolVersion"; using Fn = Fn_set_ProtocolVersion; };
    ::System::Void set_ProtocolVersion(::System::Version* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_PROTOCOLVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_PROTOCOLVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Proxy = ::System::Net::IWebProxy* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proxy { static constexpr ::std::uintptr_t rva = 0x21208450u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Proxy"; using Fn = Fn_get_Proxy; };
    ::System::Net::IWebProxy* get_Proxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_PROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IWebProxy* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_PROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::IWebProxy* CallVirtual_get_Proxy() {
        return ::unitysdk::invoke_virtual<::System::Net::IWebProxy*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_set_Proxy = ::System::Void (*)(void*, ::System::Net::IWebProxy*, const ::MethodInfo*);
    struct Hook_set_Proxy { static constexpr ::std::uintptr_t rva = 0x21208460u; static constexpr int slot = 22; static constexpr ::std::string_view name = "set_Proxy"; using Fn = Fn_set_Proxy; };
    ::System::Void set_Proxy(::System::Net::IWebProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_PROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::IWebProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_PROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Proxy(::System::Net::IWebProxy* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_get_RequestUri = ::System::Uri* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequestUri { static constexpr ::std::uintptr_t rva = 0x212085D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_RequestUri"; using Fn = Fn_get_RequestUri; };
    ::System::Uri* get_RequestUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_REQUESTURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_REQUESTURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Uri* CallVirtual_get_RequestUri() {
        return ::unitysdk::invoke_virtual<::System::Uri*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_SendChunked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SendChunked { static constexpr ::std::uintptr_t rva = 0x212085E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SendChunked"; using Fn = Fn_get_SendChunked; };
    ::System::Boolean get_SendChunked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_SENDCHUNKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_SENDCHUNKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SendChunked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SendChunked { static constexpr ::std::uintptr_t rva = 0x212085F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SendChunked"; using Fn = Fn_set_SendChunked; };
    ::System::Void set_SendChunked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_SENDCHUNKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_SENDCHUNKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServicePoint = ::System::Net::ServicePoint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServicePoint { static constexpr ::std::uintptr_t rva = 0x21208640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServicePoint"; using Fn = Fn_get_ServicePoint; };
    ::System::Net::ServicePoint* get_ServicePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_SERVICEPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ServicePoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_SERVICEPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServicePointNoLock = ::System::Net::ServicePoint* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServicePointNoLock { static constexpr ::std::uintptr_t rva = 0x21208650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServicePointNoLock"; using Fn = Fn_get_ServicePointNoLock; };
    ::System::Net::ServicePoint* get_ServicePointNoLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_SERVICEPOINTNOLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ServicePoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_SERVICEPOINTNOLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Timeout = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Timeout { static constexpr ::std::uintptr_t rva = 0x21208660u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Timeout"; using Fn = Fn_get_Timeout; };
    ::System::Int32 get_Timeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_TIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_TIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Timeout() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_set_Timeout = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Timeout { static constexpr ::std::uintptr_t rva = 0x21208670u; static constexpr int slot = 25; static constexpr ::std::string_view name = "set_Timeout"; using Fn = Fn_set_Timeout; };
    ::System::Void set_Timeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_TIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_TIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Timeout(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_get_TransferEncoding = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransferEncoding { static constexpr ::std::uintptr_t rva = 0x212086C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransferEncoding"; using Fn = Fn_get_TransferEncoding; };
    ::System::String* get_TransferEncoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_TRANSFERENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_TRANSFERENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseDefaultCredentials = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseDefaultCredentials { static constexpr ::std::uintptr_t rva = 0x21208760u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_UseDefaultCredentials"; using Fn = Fn_get_UseDefaultCredentials; };
    ::System::Boolean get_UseDefaultCredentials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_USEDEFAULTCREDENTIALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_USEDEFAULTCREDENTIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_UseDefaultCredentials() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_UseDefaultCredentials = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseDefaultCredentials { static constexpr ::std::uintptr_t rva = 0x212087D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "set_UseDefaultCredentials"; using Fn = Fn_set_UseDefaultCredentials; };
    ::System::Void set_UseDefaultCredentials(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_USEDEFAULTCREDENTIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_USEDEFAULTCREDENTIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_UseDefaultCredentials(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_get_UnsafeAuthenticatedConnectionSharing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnsafeAuthenticatedConnectionSharing { static constexpr ::std::uintptr_t rva = 0x21208850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnsafeAuthenticatedConnectionSharing"; using Fn = Fn_get_UnsafeAuthenticatedConnectionSharing; };
    ::System::Boolean get_UnsafeAuthenticatedConnectionSharing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_UNSAFEAUTHENTICATEDCONNECTIONSHARING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_UNSAFEAUTHENTICATEDCONNECTIONSHARING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExpectContinue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpectContinue { static constexpr ::std::uintptr_t rva = 0x21208860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpectContinue"; using Fn = Fn_get_ExpectContinue; };
    ::System::Boolean get_ExpectContinue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_EXPECTCONTINUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_EXPECTCONTINUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpectContinue = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ExpectContinue { static constexpr ::std::uintptr_t rva = 0x21208870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpectContinue"; using Fn = Fn_set_ExpectContinue; };
    ::System::Void set_ExpectContinue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_EXPECTCONTINUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_EXPECTCONTINUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AuthUri = ::System::Uri* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthUri { static constexpr ::std::uintptr_t rva = 0x21208880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AuthUri"; using Fn = Fn_get_AuthUri; };
    ::System::Uri* get_AuthUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_AUTHURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_AUTHURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProxyQuery = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProxyQuery { static constexpr ::std::uintptr_t rva = 0x21208890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProxyQuery"; using Fn = Fn_get_ProxyQuery; };
    ::System::Boolean get_ProxyQuery(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_PROXYQUERY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_PROXYQUERY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServerCertValidationCallback = ::System::Net::ServerCertValidationCallback* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerCertValidationCallback { static constexpr ::std::uintptr_t rva = 0x212088C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerCertValidationCallback"; using Fn = Fn_get_ServerCertValidationCallback; };
    ::System::Net::ServerCertValidationCallback* get_ServerCertValidationCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_SERVERCERTVALIDATIONCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ServerCertValidationCallback* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_SERVERCERTVALIDATIONCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServerCertificateValidationCallback = ::System::Void (*)(void*, ::System::Net::Security::RemoteCertificateValidationCallback*, const ::MethodInfo*);
    struct Hook_set_ServerCertificateValidationCallback { static constexpr ::std::uintptr_t rva = 0x212088D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServerCertificateValidationCallback"; using Fn = Fn_set_ServerCertificateValidationCallback; };
    ::System::Void set_ServerCertificateValidationCallback(::System::Net::Security::RemoteCertificateValidationCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_SERVERCERTIFICATEVALIDATIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Security::RemoteCertificateValidationCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_SERVERCERTIFICATEVALIDATIONCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetServicePoint = ::System::Net::ServicePoint* (*)(void*, const ::MethodInfo*);
    struct Hook_GetServicePoint { static constexpr ::std::uintptr_t rva = 0x212084C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServicePoint"; using Fn = Fn_GetServicePoint; };
    ::System::Net::ServicePoint* GetServicePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GETSERVICEPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ServicePoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GETSERVICEPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddRange = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddRange { static constexpr ::std::uintptr_t rva = 0x21208930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRange"; using Fn = Fn_AddRange; };
    ::System::Void AddRange(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_ADDRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_ADDRANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddRange_2 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_AddRange_2 { static constexpr ::std::uintptr_t rva = 0x21208BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRange"; using Fn = Fn_AddRange_2; };
    ::System::Void AddRange_2(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_ADDRANGE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_ADDRANGE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddRange_3 = ::System::Void (*)(void*, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook_AddRange_3 { static constexpr ::std::uintptr_t rva = 0x21208940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRange"; using Fn = Fn_AddRange_3; };
    ::System::Void AddRange_3(::System::String* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_ADDRANGE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_ADDRANGE_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BeginGetRequestStream = ::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginGetRequestStream { static constexpr ::std::uintptr_t rva = 0x21208BD0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "BeginGetRequestStream"; using Fn = Fn_BeginGetRequestStream; };
    ::System::IAsyncResult* BeginGetRequestStream(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_BEGINGETREQUESTSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_BEGINGETREQUESTSTREAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginGetRequestStream(::System::AsyncCallback* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 30, a1, a2);
    }
    using Fn_EndGetRequestStream = ::System::IO::Stream* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndGetRequestStream { static constexpr ::std::uintptr_t rva = 0x21209170u; static constexpr int slot = 31; static constexpr ::std::string_view name = "EndGetRequestStream"; using Fn = Fn_EndGetRequestStream; };
    ::System::IO::Stream* EndGetRequestStream(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_ENDGETREQUESTSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_ENDGETREQUESTSTREAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IO::Stream* CallVirtual_EndGetRequestStream(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::IO::Stream*>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_GetRequestStream = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequestStream { static constexpr ::std::uintptr_t rva = 0x21209230u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetRequestStream"; using Fn = Fn_GetRequestStream; };
    ::System::IO::Stream* GetRequestStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GETREQUESTSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GETREQUESTSTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IO::Stream* CallVirtual_GetRequestStream() {
        return ::unitysdk::invoke_virtual<::System::IO::Stream*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_CheckIfForceWrite = ::System::Boolean (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*);
    struct Hook_CheckIfForceWrite { static constexpr ::std::uintptr_t rva = 0x21209B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIfForceWrite"; using Fn = Fn_CheckIfForceWrite; };
    ::System::Boolean CheckIfForceWrite(::System::Net::SimpleAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_CHECKIFFORCEWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_CHECKIFFORCEWRITE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeginGetResponse = ::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginGetResponse { static constexpr ::std::uintptr_t rva = 0x21209D70u; static constexpr int slot = 28; static constexpr ::std::string_view name = "BeginGetResponse"; using Fn = Fn_BeginGetResponse; };
    ::System::IAsyncResult* BeginGetResponse(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_BEGINGETRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_BEGINGETRESPONSE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginGetResponse(::System::AsyncCallback* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_EndGetResponse = ::System::Net::WebResponse* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndGetResponse { static constexpr ::std::uintptr_t rva = 0x2120A110u; static constexpr int slot = 29; static constexpr ::std::string_view name = "EndGetResponse"; using Fn = Fn_EndGetResponse; };
    ::System::Net::WebResponse* EndGetResponse(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_ENDGETRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebResponse* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_ENDGETRESPONSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Net::WebResponse* CallVirtual_EndGetResponse(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Net::WebResponse*>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_GetResponse = ::System::Net::WebResponse* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResponse { static constexpr ::std::uintptr_t rva = 0x211F2790u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetResponse"; using Fn = Fn_GetResponse; };
    ::System::Net::WebResponse* GetResponse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GETRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebResponse* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GETRESPONSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::WebResponse* CallVirtual_GetResponse() {
        return ::unitysdk::invoke_virtual<::System::Net::WebResponse*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_FinishedReading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedReading { static constexpr ::std::uintptr_t rva = 0x2120A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedReading"; using Fn = Fn_get_FinishedReading; };
    ::System::Boolean get_FinishedReading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_FINISHEDREADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_FINISHEDREADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedReading = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_FinishedReading { static constexpr ::std::uintptr_t rva = 0x2120A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedReading"; using Fn = Fn_set_FinishedReading; };
    ::System::Void set_FinishedReading(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_FINISHEDREADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_FINISHEDREADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Aborted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Aborted { static constexpr ::std::uintptr_t rva = 0x21209150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Aborted"; using Fn = Fn_get_Aborted; };
    ::System::Boolean get_Aborted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_ABORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_ABORTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Abort = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Abort { static constexpr ::std::uintptr_t rva = 0x21209580u; static constexpr int slot = 34; static constexpr ::std::string_view name = "Abort"; using Fn = Fn_Abort; };
    ::System::Void Abort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_ABORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_ABORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Abort() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x2120A2F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x2120A300u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_CheckRequestStarted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckRequestStarted { static constexpr ::std::uintptr_t rva = 0x212077C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRequestStarted"; using Fn = Fn_CheckRequestStarted; };
    ::System::Void CheckRequestStarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_CHECKREQUESTSTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_CHECKREQUESTSTARTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoContinueDelegate = ::System::Void (*)(void*, ::System::Int32, ::System::Net::WebHeaderCollection*, const ::MethodInfo*);
    struct Hook_DoContinueDelegate { static constexpr ::std::uintptr_t rva = 0x2120A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoContinueDelegate"; using Fn = Fn_DoContinueDelegate; };
    ::System::Void DoContinueDelegate(::System::Int32 a1, ::System::Net::WebHeaderCollection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_DOCONTINUEDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Net::WebHeaderCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_DOCONTINUEDELEGATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RewriteRedirectToGet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RewriteRedirectToGet { static constexpr ::std::uintptr_t rva = 0x2120A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RewriteRedirectToGet"; using Fn = Fn_RewriteRedirectToGet; };
    ::System::Void RewriteRedirectToGet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_REWRITEREDIRECTTOGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_REWRITEREDIRECTTOGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Redirect = ::System::Boolean (*)(void*, ::System::Net::WebAsyncResult*, ::System::Net::HttpStatusCode, ::System::Net::WebResponse*, const ::MethodInfo*);
    struct Hook_Redirect { static constexpr ::std::uintptr_t rva = 0x2120AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Redirect"; using Fn = Fn_Redirect; };
    ::System::Boolean Redirect(::System::Net::WebAsyncResult* a1, ::System::Net::HttpStatusCode a2, ::System::Net::WebResponse* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_REDIRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::WebAsyncResult*, ::System::Net::HttpStatusCode, ::System::Net::WebResponse*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_REDIRECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetHeaders = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHeaders { static constexpr ::std::uintptr_t rva = 0x2120B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeaders"; using Fn = Fn_GetHeaders; };
    ::System::String* GetHeaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GETHEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GETHEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DoPreAuthenticate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoPreAuthenticate { static constexpr ::std::uintptr_t rva = 0x2120C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoPreAuthenticate"; using Fn = Fn_DoPreAuthenticate; };
    ::System::Void DoPreAuthenticate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_DOPREAUTHENTICATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_DOPREAUTHENTICATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWriteStreamError = ::System::Void (*)(void*, ::System::Net::WebExceptionStatus, ::System::Exception*, const ::MethodInfo*);
    struct Hook_SetWriteStreamError { static constexpr ::std::uintptr_t rva = 0x2120C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWriteStreamError"; using Fn = Fn_SetWriteStreamError; };
    ::System::Void SetWriteStreamError(::System::Net::WebExceptionStatus a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAMERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::WebExceptionStatus, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAMERROR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRequestHeaders = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRequestHeaders { static constexpr ::std::uintptr_t rva = 0x2120CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequestHeaders"; using Fn = Fn_GetRequestHeaders; };
    ::Il2CppArray<::System::Byte>* GetRequestHeaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GETREQUESTHEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GETREQUESTHEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWriteStream = ::System::Void (*)(void*, ::System::Net::WebConnectionStream*, const ::MethodInfo*);
    struct Hook_SetWriteStream { static constexpr ::std::uintptr_t rva = 0x2120D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWriteStream"; using Fn = Fn_SetWriteStream; };
    ::System::Void SetWriteStream(::System::Net::WebConnectionStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::WebConnectionStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWriteStreamInner = ::System::Void (*)(void*, ::System::Net::SimpleAsyncCallback*, const ::MethodInfo*);
    struct Hook_SetWriteStreamInner { static constexpr ::std::uintptr_t rva = 0x2120D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWriteStreamInner"; using Fn = Fn_SetWriteStreamInner; };
    ::System::Void SetWriteStreamInner(::System::Net::SimpleAsyncCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAMINNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::SimpleAsyncCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAMINNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWriteStreamError_2 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_SetWriteStreamError_2 { static constexpr ::std::uintptr_t rva = 0x2120D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWriteStreamError"; using Fn = Fn_SetWriteStreamError_2; };
    ::System::Void SetWriteStreamError_2(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAMERROR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAMERROR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetResponseError = ::System::Void (*)(void*, ::System::Net::WebExceptionStatus, ::System::Exception*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetResponseError { static constexpr ::std::uintptr_t rva = 0x2120D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetResponseError"; using Fn = Fn_SetResponseError; };
    ::System::Void SetResponseError(::System::Net::WebExceptionStatus a1, ::System::Exception* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SETRESPONSEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::WebExceptionStatus, ::System::Exception*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SETRESPONSEERROR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckSendError = ::System::Void (*)(void*, ::System::Net::WebConnectionData*, const ::MethodInfo*);
    struct Hook_CheckSendError { static constexpr ::std::uintptr_t rva = 0x2120D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSendError"; using Fn = Fn_CheckSendError; };
    ::System::Void CheckSendError(::System::Net::WebConnectionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_CHECKSENDERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::WebConnectionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_CHECKSENDERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleNtlmAuth = ::System::Boolean (*)(void*, ::System::Net::WebAsyncResult*, const ::MethodInfo*);
    struct Hook_HandleNtlmAuth { static constexpr ::std::uintptr_t rva = 0x2120D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleNtlmAuth"; using Fn = Fn_HandleNtlmAuth; };
    ::System::Boolean HandleNtlmAuth(::System::Net::WebAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_HANDLENTLMAUTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::WebAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_HANDLENTLMAUTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetResponseData = ::System::Void (*)(void*, ::System::Net::WebConnectionData*, const ::MethodInfo*);
    struct Hook_SetResponseData { static constexpr ::std::uintptr_t rva = 0x2120DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetResponseData"; using Fn = Fn_SetResponseData; };
    ::System::Void SetResponseData(::System::Net::WebConnectionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SETRESPONSEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::WebConnectionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SETRESPONSEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckAuthorization = ::System::Boolean (*)(void*, ::System::Net::WebResponse*, ::System::Net::HttpStatusCode, const ::MethodInfo*);
    struct Hook_CheckAuthorization { static constexpr ::std::uintptr_t rva = 0x2120FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAuthorization"; using Fn = Fn_CheckAuthorization; };
    ::System::Boolean CheckAuthorization(::System::Net::WebResponse* a1, ::System::Net::HttpStatusCode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_CHECKAUTHORIZATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::WebResponse*, ::System::Net::HttpStatusCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_CHECKAUTHORIZATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckFinalStatus = ::System::Boolean (*)(void*, ::System::Net::WebAsyncResult*, const ::MethodInfo*);
    struct Hook_CheckFinalStatus { static constexpr ::std::uintptr_t rva = 0x2120ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckFinalStatus"; using Fn = Fn_CheckFinalStatus; };
    ::System::Boolean CheckFinalStatus(::System::Net::WebAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_CHECKFINALSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::WebAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_CHECKFINALSTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReuseConnection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReuseConnection { static constexpr ::std::uintptr_t rva = 0x21210120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReuseConnection"; using Fn = Fn_get_ReuseConnection; };
    ::System::Boolean get_ReuseConnection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_GET_REUSECONNECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_GET_REUSECONNECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReuseConnection = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ReuseConnection { static constexpr ::std::uintptr_t rva = 0x21210130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReuseConnection"; using Fn = Fn_set_ReuseConnection; };
    ::System::Void set_ReuseConnection(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SET_REUSECONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SET_REUSECONNECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetWriteStream_b_u_258_0 = ::System::Void (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*);
    struct Hook_m_SetWriteStream_b_u_258_0 { static constexpr ::std::uintptr_t rva = 0x21210140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWriteStream>b__258_0"; using Fn = Fn_m_SetWriteStream_b_u_258_0; };
    ::System::Void m_SetWriteStream_b_u_258_0(::System::Net::SimpleAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAM_B_258_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAM_B_258_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetWriteStream_b_u_258_1 = ::System::Void (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*);
    struct Hook_m_SetWriteStream_b_u_258_1 { static constexpr ::std::uintptr_t rva = 0x212102D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWriteStream>b__258_1"; using Fn = Fn_m_SetWriteStream_b_u_258_1; };
    ::System::Void m_SetWriteStream_b_u_258_1(::System::Net::SimpleAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAM_B_258_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAM_B_258_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetWriteStreamInner_b_u_259_0 = ::System::Boolean (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*);
    struct Hook_m_SetWriteStreamInner_b_u_259_0 { static constexpr ::std::uintptr_t rva = 0x212103A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetWriteStreamInner>b__259_0"; using Fn = Fn_m_SetWriteStreamInner_b_u_259_0; };
    ::System::Boolean m_SetWriteStreamInner_b_u_259_0(::System::Net::SimpleAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAMINNER_B_259_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPWEBREQUEST_SETWRITESTREAMINNER_B_259_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpWebRequest) == 0x188, "HttpWebRequest size mismatch");
static_assert(offsetof(HttpWebRequest, initialMethod) == 0x38, "HttpWebRequest.initialMethod offset mismatch");
static_assert(offsetof(HttpWebRequest, asyncWrite) == 0x40, "HttpWebRequest.asyncWrite offset mismatch");
static_assert(offsetof(HttpWebRequest, saved_exc) == 0x48, "HttpWebRequest.saved_exc offset mismatch");
static_assert(offsetof(HttpWebRequest, connectionGroup) == 0x50, "HttpWebRequest.connectionGroup offset mismatch");
static_assert(offsetof(HttpWebRequest, webResponse) == 0x58, "HttpWebRequest.webResponse offset mismatch");
static_assert(offsetof(HttpWebRequest, certificates) == 0x60, "HttpWebRequest.certificates offset mismatch");
static_assert(offsetof(HttpWebRequest, version) == 0x68, "HttpWebRequest.version offset mismatch");
static_assert(offsetof(HttpWebRequest, webHeaders) == 0x70, "HttpWebRequest.webHeaders offset mismatch");
static_assert(offsetof(HttpWebRequest, actualUri) == 0x78, "HttpWebRequest.actualUri offset mismatch");
static_assert(offsetof(HttpWebRequest, asyncRead) == 0x80, "HttpWebRequest.asyncRead offset mismatch");
static_assert(offsetof(HttpWebRequest, servicePoint) == 0x88, "HttpWebRequest.servicePoint offset mismatch");
static_assert(offsetof(HttpWebRequest, auth_state) == 0x90, "HttpWebRequest.auth_state offset mismatch");
static_assert(offsetof(HttpWebRequest, bodyBuffer) == 0xA0, "HttpWebRequest.bodyBuffer offset mismatch");
static_assert(offsetof(HttpWebRequest, StoredConnection) == 0xA8, "HttpWebRequest.StoredConnection offset mismatch");
static_assert(offsetof(HttpWebRequest, tlsProvider) == 0xB0, "HttpWebRequest.tlsProvider offset mismatch");
static_assert(offsetof(HttpWebRequest, credentials) == 0xB8, "HttpWebRequest.credentials offset mismatch");
static_assert(offsetof(HttpWebRequest, proxy) == 0xC0, "HttpWebRequest.proxy offset mismatch");
static_assert(offsetof(HttpWebRequest, mediaType) == 0xC8, "HttpWebRequest.mediaType offset mismatch");
static_assert(offsetof(HttpWebRequest, WebConnection) == 0xD0, "HttpWebRequest.WebConnection offset mismatch");
static_assert(offsetof(HttpWebRequest, certValidationCallback) == 0xD8, "HttpWebRequest.certValidationCallback offset mismatch");
static_assert(offsetof(HttpWebRequest, writeStream) == 0xE0, "HttpWebRequest.writeStream offset mismatch");
static_assert(offsetof(HttpWebRequest, continueDelegate) == 0xE8, "HttpWebRequest.continueDelegate offset mismatch");
static_assert(offsetof(HttpWebRequest, method) == 0xF0, "HttpWebRequest.method offset mismatch");
static_assert(offsetof(HttpWebRequest, host) == 0xF8, "HttpWebRequest.host offset mismatch");
static_assert(offsetof(HttpWebRequest, abortHandler) == 0x100, "HttpWebRequest.abortHandler offset mismatch");
static_assert(offsetof(HttpWebRequest, actualVersion) == 0x108, "HttpWebRequest.actualVersion offset mismatch");
static_assert(offsetof(HttpWebRequest, cookieContainer) == 0x110, "HttpWebRequest.cookieContainer offset mismatch");
static_assert(offsetof(HttpWebRequest, locker) == 0x118, "HttpWebRequest.locker offset mismatch");
static_assert(offsetof(HttpWebRequest, proxy_auth_state) == 0x120, "HttpWebRequest.proxy_auth_state offset mismatch");
static_assert(offsetof(HttpWebRequest, tlsSettings) == 0x130, "HttpWebRequest.tlsSettings offset mismatch");
static_assert(offsetof(HttpWebRequest, requestUri) == 0x138, "HttpWebRequest.requestUri offset mismatch");
static_assert(offsetof(HttpWebRequest, ResendContentFactory) == 0x140, "HttpWebRequest.ResendContentFactory offset mismatch");
static_assert(offsetof(HttpWebRequest, haveResponse) == 0x148, "HttpWebRequest.haveResponse offset mismatch");
static_assert(offsetof(HttpWebRequest, finished_reading) == 0x149, "HttpWebRequest.finished_reading offset mismatch");
static_assert(offsetof(HttpWebRequest, unsafe_auth_blah) == 0x14A, "HttpWebRequest.unsafe_auth_blah offset mismatch");
static_assert(offsetof(HttpWebRequest, haveContentLength) == 0x14B, "HttpWebRequest.haveContentLength offset mismatch");
static_assert(offsetof(HttpWebRequest, auto_decomp) == 0x14C, "HttpWebRequest.auto_decomp offset mismatch");
static_assert(offsetof(HttpWebRequest, contentLength) == 0x150, "HttpWebRequest.contentLength offset mismatch");
static_assert(offsetof(HttpWebRequest, aborted) == 0x158, "HttpWebRequest.aborted offset mismatch");
static_assert(offsetof(HttpWebRequest, gotRequestStream) == 0x15C, "HttpWebRequest.gotRequestStream offset mismatch");
static_assert(offsetof(HttpWebRequest, getResponseCalled) == 0x15D, "HttpWebRequest.getResponseCalled offset mismatch");
static_assert(offsetof(HttpWebRequest, allowBuffering) == 0x15E, "HttpWebRequest.allowBuffering offset mismatch");
static_assert(offsetof(HttpWebRequest, m_ThrowOnError_k_u_BackingField) == 0x15F, "HttpWebRequest.m_ThrowOnError_k_u_BackingField offset mismatch");
static_assert(offsetof(HttpWebRequest, redirects) == 0x160, "HttpWebRequest.redirects offset mismatch");
static_assert(offsetof(HttpWebRequest, readWriteTimeout) == 0x164, "HttpWebRequest.readWriteTimeout offset mismatch");
static_assert(offsetof(HttpWebRequest, bodyBufferLength) == 0x168, "HttpWebRequest.bodyBufferLength offset mismatch");
static_assert(offsetof(HttpWebRequest, maxResponseHeadersLength) == 0x16C, "HttpWebRequest.maxResponseHeadersLength offset mismatch");
static_assert(offsetof(HttpWebRequest, expectContinue) == 0x170, "HttpWebRequest.expectContinue offset mismatch");
static_assert(offsetof(HttpWebRequest, pipelined) == 0x171, "HttpWebRequest.pipelined offset mismatch");
static_assert(offsetof(HttpWebRequest, haveRequest) == 0x172, "HttpWebRequest.haveRequest offset mismatch");
static_assert(offsetof(HttpWebRequest, keepAlive) == 0x173, "HttpWebRequest.keepAlive offset mismatch");
static_assert(offsetof(HttpWebRequest, timeout) == 0x174, "HttpWebRequest.timeout offset mismatch");
static_assert(offsetof(HttpWebRequest, maxAutoRedirect) == 0x178, "HttpWebRequest.maxAutoRedirect offset mismatch");
static_assert(offsetof(HttpWebRequest, allowAutoRedirect) == 0x17C, "HttpWebRequest.allowAutoRedirect offset mismatch");
static_assert(offsetof(HttpWebRequest, hostChanged) == 0x17D, "HttpWebRequest.hostChanged offset mismatch");
static_assert(offsetof(HttpWebRequest, usedPreAuth) == 0x17E, "HttpWebRequest.usedPreAuth offset mismatch");
static_assert(offsetof(HttpWebRequest, m_ReuseConnection_k_u_BackingField) == 0x17F, "HttpWebRequest.m_ReuseConnection_k_u_BackingField offset mismatch");
static_assert(offsetof(HttpWebRequest, preAuthenticate) == 0x180, "HttpWebRequest.preAuthenticate offset mismatch");
static_assert(offsetof(HttpWebRequest, force_version) == 0x181, "HttpWebRequest.force_version offset mismatch");
static_assert(offsetof(HttpWebRequest, sendChunked) == 0x182, "HttpWebRequest.sendChunked offset mismatch");
static_assert(offsetof(HttpWebRequest, requestSent) == 0x183, "HttpWebRequest.requestSent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
